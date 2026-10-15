int fn_8010424C(volatile unsigned char* a) {
    int c = 0;
    if (((a[0] >> 5) & 7) != 0) {
        c = 1;
    }
    if ((((*(volatile unsigned short*)a) >> 7) & 7) != 0) {
        c++;
    }
    if (((a[1] >> 4) & 7) != 0) {
        c++;
    }
    if (((a[0] >> 2) & 7) != 0) {
        c++;
    }
    if ((a[1] & 7) != 0) {
        c++;
    }
    return c;
}
