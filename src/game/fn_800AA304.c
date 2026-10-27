extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802B14E4[];
extern unsigned int lbl_802EF4C8[];

int fn_800AA304(signed char arg0, signed char arg1) {
    short v = *(short*)(lbl_802CA518 + (arg0 + arg1 * 64) * 2 + 0x610e);
    signed char* p;
    unsigned char c;
    void* t;
    int res;

    if (v < 0) {
        return 0;
    }
    if (v == 0) {
        return 1;
    }
    p = (signed char*)lbl_802CA518 + 0x10000;
    if (p[arg0 + arg1 * 64 - 0x1e72] != 0) {
        return 0;
    }
    c = *(unsigned char*)(lbl_802CA518 + arg0 + arg1 * 64 + 0xd);
    if (c != 0) {
        t = (void*)(lbl_802B14E4 + (c - 1) * 0x280);
    } else {
        t = 0;
    }
    if (t != 0 && t != (void*)lbl_802EF4C8[0]) {
        res = 0;
    } else {
        res = 1;
    }
    return res;
}
