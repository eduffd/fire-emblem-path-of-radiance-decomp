extern void* fn_8000E0E4(void*);
extern unsigned char fn_80093088(void*);

extern unsigned char lbl_802EF4C8[0x18];
extern char lbl_8026C0B8[];

void fn_80078904(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x512]);
}

void fn_80078930(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x51b]);
}

int fn_8007895C(void) {
    if ((signed char)lbl_802EF4C8[0x12] != 0) {
        return 3;
    }
    return (fn_80093088(*(void**)lbl_802EF4C8) != 0) ? 3 : 0;
}

int fn_800789B4(void) {
    lbl_802EF4C8[8] = 2;
    return 5;
}

void fn_800789CC(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x522]);
}

void fn_800789F8(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x52b]);
}
