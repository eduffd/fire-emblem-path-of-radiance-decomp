int fn_801044FC(unsigned char* a) {
    if (((a[0] >> 5) & 7) != 0) {
        return 1;
    }
    if ((((*(unsigned short*)a) >> 7) & 7) != 0) {
        return 1;
    }
    if (((a[1] >> 4) & 7) != 0) {
        return 1;
    }
    if (((a[0] >> 2) & 7) != 0) {
        return 1;
    }
    return (a[1] & 7) != 0;
}
