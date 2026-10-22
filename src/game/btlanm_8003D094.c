extern unsigned char fn_80105BC0(const void *, int);

unsigned char fn_8003D094(char *arg0, unsigned char arg1) {
    int r;

    if (arg1 == 0) {
        return 0;
    }
    r = arg1;
    if (fn_80105BC0(arg0 + 0x1bc, 0xb) != 0) {
        r *= 2;
    }
    if (fn_80105BC0(arg0 + 0x1bc, 0x4b) != 0) {
        r = r * 7 / 10;
        if (r < 1) {
            r = 1;
        }
    }
    if (r > 100) {
        r = 100;
    }
    return r;
}
