extern void* lbl_80367140;
extern char lbl_80366DA4[];
extern void fn_80010B78(char* str, int a, float f);

void fn_80006B18(int p1, int p2, int mode, unsigned char pad, int value) {
    char buf[16];
    char* p;
    char c;
    char* src;
    char* dst;
    char* g;
    char* s;
    int len;
    int digits;
    int half;
    int i;
    int n;
    int off;
    unsigned int w;

    len = 0;
    digits = 0;
    if (pad != 0) {
        if (value < 0) {
            value *= -1;
            buf[0] = '-';
        } else {
            buf[0] = '+';
        }
        len = 1;
    } else if (value < 0) {
        buf[0] = '-';
        buf[1] = '-';
        buf[2] = 0;
        goto tail;
    }

    p = buf + len;
    do {
        *p++ = '0' + value % 10;
        digits++;
        value /= 10;
    } while (value != 0);

    half = digits >> 1;
    p = buf + len;
    for (i = 0; i < half; i++) {
        c = *p;
        *p = buf[len + digits - 1 - i];
        buf[len + digits - 1 - i] = c;
        p++;
    }
    buf[len + digits] = 0;

tail:
    g = *(char**)lbl_80367140;
    s = *(char**)(g + 0xC);
    fn_80010B78(buf, -1, *(float*)(*(char**)(s + 0x4) + 0x1C));

    switch (mode) {
    case 0:
        off = p1 - (int)buf;
        break;
    case 2:
        off = p1 - (int)buf / 2;
        break;
    default:
        off = p1;
        break;
    }

    g = *(char**)lbl_80367140;
    s = *(char**)(g + 0xC);
    *(float*)(*(char**)(s + 0x4) + 0x10) = (float)off;
    *(float*)(*(char**)(s + 0x4) + 0x14) = (float)p2;

    src = buf;
    if (buf == 0) {
        src = lbl_80366DA4;
    }
    n = 1;
    while (*src++ != 0) {
        n++;
    }
    src -= n;
    w = (n + 3) & ~3;
    if (w > 0xD4) {
        w = 0xD4;
    }

    g = *(char**)lbl_80367140;
    dst = *(char**)(g + 0x8);
    *(char**)(g + 0x8) = dst + w;
    while (*src != 0) {
        *dst++ = *src++;
    }
    *dst = 0;

    g = *(char**)lbl_80367140;
    s = *(char**)(g + 0xC);
    dst = *(char**)(s + 0x4);
    *(unsigned char*)(dst + 5) += (unsigned char)w;
    *(unsigned char*)(dst + 0x18) = *(unsigned char*)(dst + 0xC);
    *(unsigned char*)(dst + 0x19) = *(unsigned char*)(dst + 0xD);
    *(unsigned char*)(dst + 0x1A) = *(unsigned char*)(dst + 0xE);
    *(unsigned char*)(dst + 0x1B) = *(unsigned char*)(dst + 0xF);
}
