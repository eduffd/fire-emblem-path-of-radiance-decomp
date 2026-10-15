extern unsigned char lbl_802CA264[0x64];
extern unsigned char lbl_802B14E4[0x18D80];
extern void fn_8001594C(void*, int);
extern void fn_8003B6F0(void*, int);
extern void fn_80015718(void*, void*);

void fn_80016DE0(void) {
    void* p;
    int i;
    fn_8001594C(lbl_802CA264, 0);
    fn_8001594C(lbl_802CA264 + 0xC, 1);
    fn_8001594C(lbl_802CA264 + 0x18, 2);
    fn_8001594C(lbl_802CA264 + 0x24, 3);
    p = lbl_802CA264 + 0x30;
    fn_8001594C(p, 4);
    fn_8001594C(lbl_802CA264 + 0x3C, 5);
    fn_8001594C(lbl_802CA264 + 0x48, 6);
    fn_8001594C(lbl_802CA264 + 0x54, 7);
    for (i = 0; i < 0x9F; i++) {
        fn_8003B6F0(lbl_802B14E4 + i * 0x280, i + 1);
        fn_80015718(p, lbl_802B14E4 + i * 0x280);
    }
}
