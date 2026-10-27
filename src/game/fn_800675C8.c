extern void *lbl_80366DD4;
extern unsigned char lbl_80311AF8[0xC];

void fn_800675C8(void *p) {
    if (p == 0) {
        p = &lbl_80311AF8;
    }
    lbl_80366DD4 = p;
}
