extern void* ResolveMessageText(void*);
extern int HasSkill(void*, int);
extern void fn_8002B758(void);
extern void fn_8002B89C(void);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];
extern int lbl_802EF4E0[];

int fn_80077C64(void) {
    BMapMenuState[8] = 0x10;
    return 5;
}

char* fn_80077C7C(void) {
    return (char*)((int)lbl_8026C0B8 + 0x421);
}

int fn_80077C8C(void) {
    return 0;
}

void fn_80077C94(void) {
    ResolveMessageText(&lbl_8026C0B8[0x42d]);
}

void fn_80077CC0(void) {
    ResolveMessageText(&lbl_8026C0B8[0x439]);
}

int fn_80077CEC(void) {
    void* p;

    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    p = *(void**)BMapMenuState;
    if (*(unsigned int*)((char*)p + 0x194) == 0) {
        return 3;
    }
    if ((*(int*)((char*)p + 0x1a0) & 0x100000) != 0) {
        return 3;
    }
    fn_8002B758();
    return (lbl_802EF4E0[0] != 0) ? 0 : 3;
}

int fn_80077D70(void) {
    BMapMenuState[8] = 0x1a;
    return 5;
}

char* fn_80077D88(void) {
    return (char*)((int)lbl_8026C0B8 + 0x442);
}

int fn_80077D98(void) {
    return 0;
}

void fn_80077DA0(void) {
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x16) != 0) {
        ResolveMessageText(&lbl_8026C0B8[0x44d]);
    } else {
        ResolveMessageText(&lbl_8026C0B8[0x459]);
    }
}

void fn_80077E00(void) {
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x16) != 0) {
        ResolveMessageText(&lbl_8026C0B8[0x464]);
    } else {
        ResolveMessageText(&lbl_8026C0B8[0x46e]);
    }
}

int fn_80077E60(void) {
    void* p;

    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    p = *(void**)BMapMenuState;
    if ((*(int*)((char*)p + 0x1a0) & 6) != 0) {
        return 3;
    }
    fn_8002B89C();
    return (lbl_802EF4E0[0] != 0) ? 0 : 3;
}

int fn_80077ED0(void) {
    BMapMenuState[8] = 0x19;
    return 5;
}

char* fn_80077EE8(void) {
    return (char*)((int)lbl_8026C0B8 + 0x478);
}

int fn_80077EF8(void) {
    return 0;
}

void fn_80077F00(void) {
    ResolveMessageText(&lbl_8026C0B8[0x484]);
}

void fn_80077F2C(void) {
    ResolveMessageText(&lbl_8026C0B8[0x490]);
}
