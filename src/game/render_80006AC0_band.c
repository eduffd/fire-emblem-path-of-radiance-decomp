int fn_80006AC0(unsigned char* p) {
    int r;

    if (p[0] != 0x10) {
        return 0;
    }
    r = p[1] + ((p[2] << 8) & 0xFF00);
    r += (p[3] << 16) & 0xFF0000;
    return r;
}
