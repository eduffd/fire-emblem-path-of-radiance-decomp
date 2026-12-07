extern void fn_8000E0E4(void*);
extern void fn_801832F8(void*);

extern char lbl_8026C0B8[];
extern char lbl_802EF4C8[];

int fn_8007703C(int arg0, void* arg1) {
    lbl_802EF4C8[8] = 0x33;
    fn_801832F8(arg1);
    return 4;
}

void fn_80077074(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x353]);
}

void fn_800770A0(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x35d]);
}