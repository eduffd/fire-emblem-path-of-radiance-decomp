extern void fn_8000E0E4(void*);
extern void fn_800919D8(void);
extern void StartSoundEffect(void*, int);

extern unsigned char lbl_802EF4C8[0x18];
extern char lbl_8026C0B8[];

void fn_800752F4(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1c8]);
}

void fn_80075320(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1d0]);
}

int fn_8007534C(void) {
    lbl_802EF4C8[8] = 0;
    return 9;
}

void fn_80075364(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1d6]);
}

void fn_80075390(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1dc]);
}

int fn_800753BC(void) {
    lbl_802EF4C8[8] = 0;
    return 9;
}

void fn_800753D4(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1e3]);
}

void fn_80075400(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1e9]);
}

int fn_8007542C(void) {
    lbl_802EF4C8[8] = 0;
    return 9;
}

void fn_80075444(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1ef]);
}

void fn_80075470(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1e9]);
}

int fn_8007549C(void) {
    lbl_802EF4C8[8] = 0;
    return 9;
}

void fn_800754B4(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1f5]);
}

int fn_800754E0(void) {
    return 1;
}

int fn_800754E8(void) {
    return 9;
}

void fn_800754F0(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1f5]);
}

int fn_8007551C(void) {
    return 1;
}

int fn_80075524(void) {
    lbl_802EF4C8[8] = 0;
    return 9;
}

void fn_8007553C(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x212]);
}

int fn_80075568(void) {
    return 0;
}

int fn_80075570(void) {
    return 6;
}

void fn_80075578(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x21a]);
}

int fn_800755A4(void) {
    fn_800919D8();
    return 9;
}

void fn_800755C8(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x1f5]);
}

int fn_800755F4(void) {
    return 1;
}

int fn_800755FC(void) {
    StartSoundEffect(&lbl_8026C0B8[0xfe], 0x64);
    return 1;
}

void fn_80075630(void) {
    fn_8000E0E4(&lbl_8026C0B8[0x212]);
}

int fn_8007565C(void) {
    return 0;
}
