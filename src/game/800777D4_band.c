extern void* ResolveMessageText(void*);
extern unsigned char fn_800BE968(int, int, int);
extern void fn_8002B2E8(void);
extern void fn_8002B520(void);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];
extern int lbl_802EF4E0[];

int fn_800777D4(void) {
    return 12;
}

void fn_800777DC(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3b6]);
}

void fn_80077808(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3be]);
}

void fn_80077834(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3c7]);
}

void fn_80077860(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3cf]);
}

void fn_8007788C(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3d9]);
}

int fn_800778B8(void) {
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    return (fn_800BE968(9, *(unsigned char*)((char*)*(void**)BMapMenuState + 0x19e),
                        *(unsigned char*)((char*)*(void**)BMapMenuState + 0x19f)) == 0) ? 3 : 0;
}

int fn_8007791C(void) {
    BMapMenuState[8] = 9;
    return 5;
}

int fn_80077934(void) {
    return 0;
}

void fn_8007793C(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3e4]);
}

void fn_80077968(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3ee]);
}

int fn_80077994(void) {
    if ((BMapMenuState[0x16] & 4) != 0) {
        return 3;
    }
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    if ((*(int*)((char*)*(void**)BMapMenuState + 0x1a0) & 2) != 0) {
        return 3;
    }
    fn_8002B2E8();
    return (lbl_802EF4E0[0] != 0) ? 0 : 3;
}

int fn_80077A18(void) {
    BMapMenuState[8] = 0x1c;
    return 5;
}

int fn_80077A30(void) {
    return 0;
}

void fn_80077A38(void) {
    ResolveMessageText(&lbl_8026C0B8[0x3f6]);
}

void fn_80077A64(void) {
    ResolveMessageText(&lbl_8026C0B8[0x400]);
}
