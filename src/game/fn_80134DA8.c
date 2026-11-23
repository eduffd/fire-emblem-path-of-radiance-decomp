extern void fn_8001C5F8(void* q, int v);
extern void fn_800C428C(void* arg0);

extern unsigned char lbl_80291758[0x3C];
extern unsigned char lbl_8029180C[0x3C];
extern unsigned char lbl_80292230[0x28];
extern unsigned char lbl_8028FDB0[0x10];

void* fn_80134DA8(void* arg0, short arg1) {
    void* p = arg0;
    if (p != 0) {
        *(void**)p = lbl_80291758;
        fn_8001C5F8((char*)p + 0x60, -1);
        if (p != 0) {
            *(void**)p = lbl_8029180C;
            if (p != 0) {
                *(void**)p = lbl_80292230;
                if (p != 0) {
                    *(void**)p = lbl_8028FDB0;
                }
            }
        }
        if (arg1 > 0) {
            fn_800C428C(p);
        }
    }
    return p;
}
