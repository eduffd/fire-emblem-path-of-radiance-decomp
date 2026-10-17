extern char lbl_8026D8D8[0x500];
extern unsigned char lbl_80367701;

unsigned char fn_800A0514(void) {
    int v;
    v = 2;
    if (lbl_80367701 != 0) {
        v = 0;
    }
    return v;
}

char* fn_800A0530(void) {
    return &lbl_8026D8D8[0x437];
}
