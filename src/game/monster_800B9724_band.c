typedef unsigned int u32;

extern u32 lbl_80367110;
extern u32 fn_801CF760(void);
extern void fn_801D03E4(u32, int, int);
extern void fn_801D041C(u32, int);

int fn_800B9724(u32 arg0, int arg1, int arg2) {
    u32 r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801D03E4(r, arg1, arg2 != 0);
    return 1;
}

int fn_800B97B8(u32 arg0, int arg1) {
    u32 r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801D041C(r, arg1 != 0);
    return 1;
}