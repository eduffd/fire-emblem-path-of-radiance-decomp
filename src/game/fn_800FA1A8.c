typedef int s32;

extern int lbl_803678F4;
extern void* lbl_803678F8;
extern int fn_8000CEE4(int);
extern void fn_800FB5C8(void);
extern void fn_800FB548(void);
extern void fn_800FB494(void);
extern void fn_800F30E0(void*, int);

void fn_800FA1A8(void* arg) {
    void* w;
    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        fn_800F30E0(
            (*(unsigned int*)((char*)w + 0x14) == 0)
                ? fn_800FB5C8
                : (*(s32*)((char*)w + 0x10) != 0 ? fn_800FB494 : fn_800FB548),
            0x13);
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}
