int fn_8010418C(volatile unsigned char* a, int n) {
    int c = 0;
    if (((a[0] >> 5) & 7) != 0) {
        c = 1;
    }
    if (n + 1 == c) {
        return 0x1b;
    }
    if ((((*(volatile unsigned short*)a) >> 7) & 7) != 0) {
        c++;
    }
    if (n + 1 == c) {
        return 0x1c;
    }
    if (((a[1] >> 4) & 7) != 0) {
        c++;
    }
    if (n + 1 == c) {
        return 0x1d;
    }
    if (((a[0] >> 2) & 7) != 0) {
        c++;
    }
    if (n + 1 == c) {
        return 0x1e;
    }
    if ((a[1] & 7) != 0) {
        c++;
    }
    if (n + 1 == c) {
        return 0x1f;
    }
    return 0;
}
