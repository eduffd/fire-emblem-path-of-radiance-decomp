extern void* ResolveMessageText(void*);
extern int HasSkill(void*, int);
extern void fn_8002BAFC(void*, int);
extern void* fn_8010FF24(void*, int, int, int);
extern void fn_8002BD44(void*, void*);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];
extern int lbl_802EF4E0[];
extern unsigned char lbl_8032BB58[];

int fn_80077F58(void) {
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x45) == 0) {
        return 3;
    }
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    fn_8002BAFC(*(void**)BMapMenuState, 2);
    return (lbl_802EF4E0[0] != 0) ? 0 : 3;
}

int fn_80077FE0(void) {
    BMapMenuState[8] = 0x14;
    return 5;
}

char* fn_80077FF8(void) {
    return (char*)((int)lbl_8026C0B8 + 0x498);
}

void fn_80078008(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4a3]);
}

void fn_80078034(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4af]);
}

int fn_80078060(void) {
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x44) == 0) {
        return 3;
    }
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    fn_8002BAFC(*(void**)BMapMenuState, 1);
    return (lbl_802EF4E0[0] != 0) ? 0 : 3;
}

int fn_800780E8(void) {
    BMapMenuState[8] = 0x13;
    return 5;
}

void fn_80078100(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4b7]);
}

void fn_8007812C(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4be]);
}

int fn_80078158(void) {
    unsigned char* q;

    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    q = (unsigned char*)*(void**)BMapMenuState;
    if ((unsigned char)HasSkill(q + 0x1bc, 0x4f) == 0) {
        return 3;
    }
    q = fn_8010FF24(lbl_8032BB58, q[0x19e], q[0x19f], 7);
    if (q == 0) {
        return 3;
    }
    fn_8002BD44(*(void**)BMapMenuState, q);
    if (lbl_802EF4E0[0] == 0) {
        return 3;
    }
    return (q[5] == 0) ? 2 : 0;
}
