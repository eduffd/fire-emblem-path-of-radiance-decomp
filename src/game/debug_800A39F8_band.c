/* Four-function band of game/debug_800A39F8.s: .text 0x800A39F8-0x800A3A68. */

extern unsigned char lbl_8026E168[0x40];
extern unsigned char lbl_803677A4[0x8];
extern void BuildMenuItems(void*, void*, int);
extern void fn_8007982C(int);

void* fn_800A39F8(void) {
    return lbl_8026E168;
}

int fn_800A3A04(int arg0, void* arg1) {
    BuildMenuItems(lbl_803677A4, arg1, 0);
    return 0;
}

void* MenuString_FaceTest(void) {
    return &lbl_8026E168[0x2e];
}

int fn_800A3A40(int arg0, int arg1) {
    fn_8007982C(arg1);
    return 0;
}
