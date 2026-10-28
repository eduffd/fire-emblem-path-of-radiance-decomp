extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern void fn_801481CC(void* arg, unsigned long size);

void fn_800CADF8(void) {
    if (lbl_80367878 != 0) {
        void* p = *(void**)((char*)lbl_8036787C + 0x440);
        if (p != 0) {
            fn_801481CC(p, 0xfa);
        }
    }
}
