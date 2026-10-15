#include "MSL_C/ansi_fp.h"
#include "MSL_C/MSL_Common/float.h"
#include "MSL_C/ctype.h"
#include "MSL_C/locale.h"
#include "MSL_C/scanf.h"

#define ERANGE 0x22

extern int errno;

/*
 * Shared literal blobs. Every reference below points at an object owned by
 * another TU's auto fragment (dec2num.c, the auto .sdata/.sdata2/.rodata
 * fragments); this TU must never emit its own copy (the DOL must not grow).
 * Known-size <=8B externs resolve sda21; unknown-size arrays resolve
 * lis/addi, matching the .s exactly.
 */
extern const decimal lbl_80282C88[1];
extern const char lbl_80282CB4[];
extern const unsigned long lbl_8036BE08;
extern const char lbl_8036BE0C;
extern double lbl_8036BE10;
extern double lbl_8036BE18;
extern float lbl_8036706C[];
extern double lbl_80367070[];
extern double lbl_80367078[];
extern double lbl_80367080[];
extern double lbl_80367088[];
extern double lbl_80367090[];

enum scan_states {
    start = 0x0001,
    check_for_zero = 0x0002,
    leading_zero = 0x0004,
    need_digit = 0x0008,
    frac_need_digit = 0x0010,
    frac_loop = 0x0020,
    check_exp = 0x0040,
    exp_sign = 0x0080,
    exp_need_digit = 0x0100,
    exp_zero_loop = 0x0200,
    exp_loop = 0x0400,
    finished = 0x0800,
    failure = 0x1000,
    match_nan = 0x2000,
    match_inf = 0x4000,
    hex_mode = 0x8000
};

enum hex_states {
    hex_start = 0x01,
    hex_skip_zero = 0x02,
    hex_need_digit = 0x04,
    hex_frac_loop = 0x08,
    hex_check_exp = 0x10,
    hex_exp_sign = 0x20,
    hex_exp_digit = 0x40,
    hex_exp_loop = 0x100
};

#define final_state(scan_state) (scan_state & (finished | failure))
#define success(scan_state) \
    (scan_state & (leading_zero | need_digit | frac_loop | exp_zero_loop | exp_loop | finished))
#define fetch() (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar))
#define unfetch(c) (*ReadProc)(ReadProcArg, c, __UngetAChar)

double __strtold(int max_width, int (*ReadProc)(void*, int, int), void* ReadProcArg,
                 int* chars_scanned, int* overflow);

double atof(const char* str) {
    __InStrCtrl isc;
    int overflow;
    int count;
    double value;

    isc.NextChar = (char*)str;
    isc.NullCharDetected = 0;

    value = __strtold(0x7FFFFFFF, __StringRead, (void*)&isc, &count, &overflow);

    {
        double abs_value = fabs(value);

        if (overflow != 0 ||
            (lbl_8036BE10 != value &&
             (abs_value < lbl_80367070[0] || abs_value > lbl_80367078[0])))
        {
            errno = ERANGE;
        }
    }

    return value;
}

double __strtold(int max_width, int (*ReadProc)(void*, int, int), void* ReadProcArg,
                 int* chars_scanned, int* overflow) {
    int hex_state;
    int count;
    int spaces;
    int exp_value;
    int exp_adjust;
    double value;
    unsigned char* mp = (unsigned char*)&value;
    int NibbleIndex;
    int exp_digits;
    int hex_digit_count;
    short exponent;
    char radix;
    int sig_negative;
    int scan_state;
    int exp_negative;
    int sign_flag;
    int exp_sign_negative;
    decimal d;
    char nan_buf[5];
    char inf_buf[9];
    int c;

    scan_state = start;
    hex_state = 0;
    spaces = 0;
    exp_value = 0;
    exp_adjust = 0;
    exp_digits = 0;
    d = lbl_80282C88[0];
    hex_digit_count = 0;
    exponent = 0;
    radix = *__lconv.decimal_point;
    sig_negative = 0;
    exp_sign_negative = 0;
    sign_flag = 0;
    exp_negative = 0;
    *overflow = 0;
    NibbleIndex = 0;
    c = fetch();

    while (count <= max_width && c != -1 && !final_state(scan_state)) {
        switch (scan_state) {
            case start:
                if (_isspace(c)) {
                    c = (*ReadProc)(ReadProcArg, 0, __GetAChar);
                    spaces++;
                    break;
                }

                switch (_toupper(c)) {
                    case 'I':
                        c = fetch();
                        scan_state = match_inf;
                        break;
                    case 'N':
                        c = fetch();
                        scan_state = match_nan;
                        break;
                    case '-':
                        sig_negative = 1;
                        /* fallthrough */
                    case '+':
                        c = fetch();
                        sign_flag = 1;
                        break;
                    default:
                        scan_state = check_for_zero;
                        break;
                }
                break;

            case check_for_zero:
                if (c == radix) {
                    c = fetch();
                    scan_state = frac_need_digit;
                } else if (_isdigit(c)) {
                    if (c == '0') {
                        c = fetch();
                        if (_toupper(c) == 'X') {
                            hex_state = hex_start;
                            scan_state = hex_mode;
                        } else {
                            scan_state = leading_zero;
                        }
                    } else {
                        scan_state = need_digit;
                    }
                } else {
                    scan_state = failure;
                }
                break;

            case leading_zero:
                if (c == '0') {
                    c = fetch();
                } else {
                    scan_state = need_digit;
                }
                break;

            case need_digit:
                if (_isdigit(c)) {
                    if (d.sig.length < 20) {
                        d.sig.text[d.sig.length++] = c;
                    } else {
                        exp_adjust++;
                    }
                    c = fetch();
                } else if (c == radix) {
                    c = fetch();
                    scan_state = frac_loop;
                } else {
                    scan_state = check_exp;
                }
                break;

            case frac_need_digit:
                if (_isdigit(c)) {
                    scan_state = frac_loop;
                } else {
                    scan_state = failure;
                }
                break;

            case frac_loop:
                if (_isdigit(c)) {
                    if (d.sig.length < 20) {
                        if (c != '0' || d.sig.length != 0) {
                            d.sig.text[d.sig.length++] = c;
                        }
                        exp_adjust--;
                    }
                    c = fetch();
                } else {
                    scan_state = check_exp;
                }
                break;

            case check_exp:
                if (_toupper(c) == 'E') {
                    c = fetch();
                    scan_state = exp_sign;
                } else {
                    scan_state = finished;
                }
                break;

            case exp_sign:
                if (c == '+') {
                    c = fetch();
                } else if (c == '-') {
                    c = fetch();
                    exp_sign_negative = 1;
                }
                scan_state = exp_need_digit;
                break;

            case exp_need_digit:
                if (_isdigit(c)) {
                    if (c == '0') {
                        c = fetch();
                        scan_state = exp_zero_loop;
                    } else {
                        scan_state = exp_loop;
                    }
                } else {
                    scan_state = failure;
                }
                break;

            case exp_zero_loop:
                if (c == '0') {
                    c = fetch();
                } else {
                    scan_state = exp_loop;
                }
                break;

            case exp_loop:
                if (_isdigit(c)) {
                    exp_value = exp_value * 10 + c - '0';
                    if (exp_value > 0x7FFF) {
                        *overflow = 1;
                    }
                    c = fetch();
                } else {
                    scan_state = finished;
                }
                break;

            case match_nan: {
                int i = 1;
                int skip = 0;

                *(unsigned long*)nan_buf = lbl_8036BE08;
                nan_buf[4] = lbl_8036BE0C;

                while (i < 4 && nan_buf[i] == _toupper(c)) {
                    c = fetch();
                    i++;
                }

                if (i == 3 || i == 4) {
                    if (i == 4) {
                        while (skip < 0x20 && (_isdigit(c) || _isalpha(c))) {
                            c = fetch();
                            skip++;
                        }

                        if (c != ')') {
                            scan_state = failure;
                            break;
                        }
                        skip++;
                    }

                    value = (sig_negative != 0) ? -NAN : NAN;
                    *chars_scanned = i + skip + sign_flag + spaces;
                    return value;
                }

                scan_state = failure;
                break;
            }

            case match_inf: {
                int i = 1;

                *(unsigned long*)&inf_buf[0] = *(unsigned long*)&lbl_80282CB4[0];
                *(unsigned long*)&inf_buf[4] = *(unsigned long*)&lbl_80282CB4[4];
                inf_buf[8] = lbl_80282CB4[8];

                while (i < 8 && inf_buf[i] == _toupper(c)) {
                    c = fetch();
                    i++;
                }

                if (i == 3 || i == 8) {
                    value = (sig_negative != 0) ? -lbl_8036706C[0] : lbl_8036706C[0];
                    *chars_scanned = i + sign_flag + spaces;
                    return value;
                }

                scan_state = failure;
                break;
            }

            case hex_mode:
                switch (hex_state) {
                    case hex_start: {
                        int i;

                        for (i = 0; i < 8; i++) {
                            mp[i] = 0;
                        }
                        NibbleIndex = 2;
                        hex_state = hex_skip_zero;
                        c = fetch();
                        break;
                    }

                    case hex_skip_zero:
                        if (c == '0') {
                            c = fetch();
                        } else {
                            hex_state = hex_need_digit;
                        }
                        break;

                    case hex_need_digit:
                        if (_isxdigit(c)) {
                            if (NibbleIndex < 0x11) {
                                int digit;

                                hex_digit_count++;
                                digit = _toupper(c);
                                digit = (digit >= 'A') ? digit - ('A' - 10) : digit - '0';
                                if (NibbleIndex & 1) {
                                    mp[NibbleIndex / 2] |= digit;
                                } else {
                                    mp[NibbleIndex / 2] |= digit << 4;
                                }
                                NibbleIndex++;
                            }
                            c = fetch();
                        } else if (c == radix) {
                            c = fetch();
                            hex_state = hex_frac_loop;
                        } else {
                            hex_state = hex_check_exp;
                        }
                        break;

                    case hex_frac_loop:
                        if (_isxdigit(c)) {
                            if (NibbleIndex < 0x11) {
                                int digit;

                                digit = _toupper(c);
                                digit = (digit >= 'A') ? digit - ('A' - 10) : digit - '0';
                                if (NibbleIndex & 1) {
                                    mp[NibbleIndex / 2] |= digit;
                                } else {
                                    mp[NibbleIndex / 2] |= digit << 4;
                                }
                                NibbleIndex++;
                            }
                            c = fetch();
                        } else {
                            hex_state = hex_check_exp;
                        }
                        break;

                    case hex_check_exp:
                        if (_toupper(c) == 'P') {
                            exp_digits++;
                            c = fetch();
                            hex_state = hex_exp_sign;
                        } else {
                            scan_state = finished;
                        }
                        break;

                    case hex_exp_sign:
                        exp_digits++;
                        if (c == '-') {
                            exp_negative = 1;
                        } else if (c != '+') {
                            unfetch(c);
                            exp_digits--;
                        }
                        hex_state = hex_exp_digit;
                        c = fetch();
                        break;

                    case hex_exp_digit:
                        if (_isdigit(c)) {
                            if (c == '0') {
                                /* 0x80 has no case in the hex switch: faithful
                                 * MSL bug, the parser spins on re-test. */
                                hex_state = 0x80;
                                exp_digits++;
                                c = fetch();
                            } else {
                                hex_state = hex_exp_loop;
                            }
                        } else {
                            scan_state = failure;
                        }
                        break;

                    case hex_exp_loop:
                        if (_isdigit(c)) {
                            exponent = exponent * 10 + c - '0';
                            if (exp_value > 0x7FFF) {
                                *overflow = 1;
                            }
                            exp_digits++;
                            c = fetch();
                        } else {
                            scan_state = finished;
                        }
                        break;
                }
                break;
        }
    }

    scan_state = success(scan_state);

    if (scan_state != 0) {
        *chars_scanned = count + spaces - 1;
    } else {
        *chars_scanned = 0;
    }

    unfetch(c);

    if (hex_state == 0) {
        if (exp_sign_negative != 0) {
            exp_value = -exp_value;
        }

        while (d.sig.length != 0 && d.sig.text[d.sig.length - 1] == '0') {
            d.sig.length--;
            exp_adjust++;
        }

        if (d.sig.length == 0) {
            d.sig.length = 1;
            d.sig.text[0] = '0';
        }

        exp_value += exp_adjust;

        if (exp_value < -0x8000 || exp_value > 0x7FFF) {
            *overflow = 1;
        }

        if (*overflow != 0) {
            if (exp_sign_negative != 0) {
                value = lbl_8036BE10;
            } else {
                value = (sig_negative != 0) ? -lbl_80367080[0] : lbl_80367080[0];
            }
        } else {
            d.exp = (short)exp_value;
            value = __dec2num(&d);

            if (value != lbl_8036BE10) {
                if (value < lbl_80367088[0]) {
                    *overflow = 1;
                }
            } else {
                if (value > lbl_80367090[0]) {
                    *overflow = 1;
                    value = lbl_80367080[0];
                }
            }
        }

        if (sig_negative != 0 && scan_state != 0) {
            value = -value;
        }

        return value;
    }

    if (value == lbl_8036BE18) {
        value = lbl_8036BE10;
    } else {
        int nib;

        if (exp_negative != 0) {
            exponent = -exponent;
        }

        while ((*(short*)&value & 0xF0) != 0x10) {
            exponent++;
            *(unsigned long long*)&value >>= 1;
        }

        nib = *(short*)&value & 0xF;
        *(short*)&value = nib;
        exponent += (hex_digit_count - 1) * 4;
        *(short*)&value = nib | ((exponent + 0x3FF) << 4);

        *chars_scanned = sign_flag + NibbleIndex + 1 + exp_digits + spaces;

        if (value != lbl_8036BE10) {
            if (value < lbl_80367088[0]) {
                value = lbl_8036BE10;
                *overflow = 1;
            }
        } else {
            if (value > lbl_80367090[0]) {
                *overflow = 1;
                value = lbl_80367080[0];
            }
        }

        if (sig_negative != 0) {
            *(short*)&value |= 0x8000;
        }
    }

    return value;
}
