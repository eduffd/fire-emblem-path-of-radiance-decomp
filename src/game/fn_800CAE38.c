extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern void fn_8014832C(int arg0, void* arg1, int arg2, int arg3);
extern void* fn_80145FE8(void);

void fn_800CAE38(void) {
    if (lbl_80367878 != 0) {
        void* p = *(void**)((char*)lbl_8036787C + 0x440);
        if (p == 0) {
            return;
        }
        fn_8014832C(1, p, 0x64, 1);
    } else {
        fn_8014832C(1, fn_80145FE8(), 0x64, 1);
    }
}
