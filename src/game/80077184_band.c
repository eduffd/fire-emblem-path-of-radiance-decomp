extern void fn_8000E0E4(void*);
extern void fn_801832F8(void*);

extern char lbl_8026C0B8[];
extern char lbl_802EF4C8[];

int fn_80077184(int arg0, void* arg1) {
    lbl_802EF4C8[8] = 0x32;
    fn_801832F8(arg1);
    return 4;
}

void fn_800771BC(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x366]);
}

void fn_800771E8(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x36f]);
}