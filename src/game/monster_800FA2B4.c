typedef int s32;

extern int lbl_803678F4;
extern void* lbl_803678F8;
extern unsigned char lbl_8032B3C0[];
extern int fn_8000CEE4(int);
extern void* FindNamedData(void*);
extern int fn_800F43D8(void*, int);
extern void fn_800F4954(void*, int);
extern void fn_801AA064(void*, void*, void*);
extern void fn_800FB5C8(void);
extern void fn_800FB548(void);
extern void fn_800FB494(void);

void fn_800FA360(void* arg) {
    void* w;
    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        w = (*(unsigned int*)((char*)w + 0x14) == 0)
            ? fn_800FB5C8
            : (*(s32*)((char*)w + 0x10) != 0 ? fn_800FB494 : fn_800FB548);
        if ((fn_800F43D8(w, 0x31) & 0xFF) == 0) {
            fn_800F4954(w, 0x2a);
        }
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
    } else {
        *(unsigned char*)((char*)arg + 0x251) += 1;
    }
}

void fn_800FA424(void* arg) {
    void* w;
    void* cb;
    void* res;
    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        cb = (*(unsigned int*)((char*)w + 0x14) == 0)
            ? fn_800FB5C8
            : (*(s32*)((char*)w + 0x10) != 0 ? fn_800FB494 : fn_800FB548);
        lbl_8032B3C0[1] |= 2;
        res = FindNamedData(*(void**)((char*)lbl_803678F8 + 0x18));
        fn_801AA064(arg, res, cb);
        lbl_8032B3C0[1] &= ~2;
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
    } else {
        *(unsigned char*)((char*)arg + 0x251) += 1;
    }
}

void fn_800FA510(void* arg) {
    void* w;
    void* cb;
    void* res;
    w = lbl_803678F8;
    if (fn_8000CEE4(100) <= *(s32*)((char*)w + 4)) {
        cb = (*(unsigned int*)((char*)w + 0x14) == 0)
            ? fn_800FB5C8
            : (*(s32*)((char*)w + 0x10) != 0 ? fn_800FB494 : fn_800FB548);
        res = FindNamedData(*(void**)((char*)lbl_803678F8 + 0x18));
        fn_801AA064(arg, res, cb);
    }
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
    } else {
        *(unsigned char*)((char*)arg + 0x251) += 1;
    }
}
