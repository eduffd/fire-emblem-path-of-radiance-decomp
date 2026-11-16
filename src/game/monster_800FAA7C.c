extern int fn_8000CEE4(int arg0);
extern void fn_800F5504(void (*arg0)(void), int arg1);
extern unsigned int fn_80100CC8(void* arg0);
extern void* fn_80016BDC(void* arg0);
extern void fn_800FB3E4(void);
extern void fn_800FB45C(void);

extern void* lbl_803678F8;
extern int lbl_803678F4;
extern unsigned char lbl_8032B3C0[0x220];

void fn_800FAB28(void* arg0) {
    void (*fp)(void);
    void* ctx = lbl_803678F8;

    if (fn_8000CEE4(0x64) <= *(int*)((char*)ctx + 4)) {
        fp = (*(int*)((char*)ctx + 0x10) != 0) ? fn_800FB3E4 : fn_800FB45C;
        if (*(int*)((char*)ctx + 0x10) != 0) {
            fn_800F5504(fp, 0xf);
        } else {
            unsigned int v = fn_80100CC8(*(void**)((char*)ctx + 0x14));
            if ((v & 0xff) == 1) {
                void* p = fn_80016BDC(*(void**)((char*)ctx + 0x14));
                if (*(int*)((char*)p + 0x1a0) & 4) {
                    int* w = (int*)lbl_8032B3C0;
                    w[2] = 4;
                } else {
                    fn_800F5504(fp, 0xf);
                }
            } else {
                int* w = (int*)lbl_8032B3C0;
                w[2] = 1;
            }
        }
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg0 + 0x250) = *(unsigned char*)((char*)arg0 + 0x250) + 1;
    } else {
        *(unsigned char*)((char*)arg0 + 0x251) = *(unsigned char*)((char*)arg0 + 0x251) + 1;
    }
}
