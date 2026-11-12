typedef int s32;

extern int lbl_803678F4;
extern void* lbl_803678F8;
extern int fn_8000CEE4(int);
extern void fn_800F3F50(void*, int);
extern void fn_800FB5C8(void);
extern void fn_800FB548(void);
extern void fn_800FB494(void);

void fn_800FA2B4(void* arg) {
    void* w;
    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        fn_800F3F50(
            (*(unsigned int*)((char*)w + 0x14) == 0)
                ? fn_800FB5C8
                : (*(s32*)((char*)w + 0x10) != 0 ? fn_800FB494 : fn_800FB548),
            0x2e);
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}
