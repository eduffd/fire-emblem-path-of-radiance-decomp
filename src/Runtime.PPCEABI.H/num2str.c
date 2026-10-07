/*
   Unnamed helper at fn_8023108C (0xEC bytes): converts a signed value to a
   lowercase digit string in an arbitrary base, written least-significant
   digit first, then reversed in place via strlen/swap. Returns buf.
   Hand-reversed from build/GFEE01/asm/auto_03_80231010_text.s; shape and
   register allocation fitted by source sweep to the DOL bytes.
*/
int strlen(const char*);

char* fn_8023108C(long num, char* buf, int base) {
    char* p;
    char* q;
    char negative = 0;
    int count = 0;
    unsigned long value = num;
    int i;
    char c;
    int j;
    int digit;

    if ((long)value < 0) {
        value = -value;
        negative = 1;
    }

    p = buf;
    do {
        digit = value % base;
        if (digit > 9) {
            digit += 0x37;
            count++;
            *p++ = digit;
        } else {
            digit += 0x30;
            count++;
            *p++ = digit;
        }
    } while ((value /= base) != 0);

    if (negative) {
        buf[count] = '-';
        count++;
    }

    buf[count] = i = 0;
    j = strlen(buf) - 1;
    p = buf;
    q = buf + j;
    while (i < j) {
        c = *p;
        i++;
        *p = *q;
        j--;
        p++;
        *q = c;
        q--;
    }

    return buf;
}
