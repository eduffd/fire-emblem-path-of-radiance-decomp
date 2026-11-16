typedef int s32;

extern int lbl_803678F4;
extern void* lbl_803678F8;
extern unsigned char lbl_8032B3C0[0x220];
extern int fn_8000CEE4(int);
extern void fn_800F5504(void*, int);
extern void fn_800FB5C8(void);
extern void fn_800FB548(void);
extern void fn_800FB494(void);

void fn_800FA984(void* arg) {
    void* w;
    void* fn;

    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        fn = (*(unsigned int*)((char*)w + 0x14) == 0)
                 ? fn_800FB5C8
                 : (*(s32*)((char*)w + 0x10) != 0 ? fn_800FB494 : fn_800FB548);
        lbl_8032B3C0[1] |= 2;
        fn_800F5504(fn, 0xf);
        lbl_8032B3C0[1] &= ~2;
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}
