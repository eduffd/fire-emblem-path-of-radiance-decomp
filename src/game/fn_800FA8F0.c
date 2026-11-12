typedef int s32;

extern int lbl_803678F4;
extern void* lbl_803678F8;
extern int fn_8000CEE4(int);
extern int fn_800FB3AC(void*);
extern int fn_800FB334(void*);
extern void fn_800F5504(void*, int);

void fn_800FA8F0(void* arg) {
    void* w;
    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        fn_800F5504((*(s32*)((char*)w + 0x10) != 0) ? fn_800FB334 : fn_800FB3AC, 0xf);
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}
