/*
   Unnamed helper at fn_8023108C (0xEC bytes): converts a signed value to a
   lowercase digit string in an arbitrary base, written least-significant
   digit first, then reversed in place via strlen/swap. Returns buf.
   Hand-reversed from build/GFEE01/asm/auto_03_80231010_text.s.
*/
int strlen(const char*);

char* fn_8023108C(long num, char* buf, int base) {
    char negative = 0;
    int count = 0;
    unsigned long value = num;
    char* p;
    char* q;
    int i;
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
        } else {
            digit += 0x30;
        }
        count++;
        *p++ = digit;
    } while ((value /= base) != 0);

    if (negative) {
        buf[count] = '-';
        count++;
    }

    i = 0;
    buf[count] = 0;
    j = strlen(buf) - 1;
    p = buf;
    q = buf + j;
    while (i < j) {
        char c = *p;
        i++;
        *p = *q;
        p++;
        *q = c;
        q--;
        j--;
    }

    return buf;
}
