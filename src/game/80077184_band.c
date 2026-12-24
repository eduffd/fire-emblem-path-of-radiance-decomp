extern void ResolveMessageText(void*);
extern void fn_801832F8(void*);

extern char lbl_8026C0B8[];
extern char BMapMenuState[];

int fn_80077184(int arg0, void* arg1) {
    BMapMenuState[8] = 0x32;
    fn_801832F8(arg1);
    return 4;
}

void fn_800771BC(void) {
    ResolveMessageText(&lbl_8026C0B8[0x366]);
}

void fn_800771E8(void) {
    ResolveMessageText(&lbl_8026C0B8[0x36f]);
}