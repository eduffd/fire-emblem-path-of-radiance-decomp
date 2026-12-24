extern char lbl_8026C0B8[];
extern unsigned char BMapMenuState[0x18];
extern int lbl_802EF4E0[];
extern void ResolveMessageText(void*);
extern int HasSkill(void*, int);
extern int fn_80029C08(void*);

void fn_80076D64(void) {
    ResolveMessageText((char*)lbl_8026C0B8 + 0x329);
}

void fn_80076D90(void) {
    ResolveMessageText((char*)lbl_8026C0B8 + 0x333);
}

int fn_80076DBC(void) {
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x18) != 0) {
        fn_80029C08(*(void**)BMapMenuState);
        if (lbl_802EF4E0[0] != 0) {
            return 0;
        }
    }
    return 3;
}

int fn_80076E38(void) {
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x9) != 0) {
        BMapMenuState[8] = 0x2b;
    } else {
        BMapMenuState[8] = 0x12;
    }
    return 5;
}