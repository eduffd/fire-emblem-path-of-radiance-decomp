extern void ResolveMessageText(void*);
extern void fn_801832F8(void*);

extern char lbl_8026C0B8[];
extern char BMapMenuState[];

int fn_8007703C(int arg0, void* arg1) {
    BMapMenuState[8] = 0x33;
    fn_801832F8(arg1);
    return 4;
}

void fn_80077074(void) {
    ResolveMessageText(&lbl_8026C0B8[0x353]);
}

void fn_800770A0(void) {
    ResolveMessageText(&lbl_8026C0B8[0x35d]);
}