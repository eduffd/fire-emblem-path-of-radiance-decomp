extern int fn_80105BC0(void *, int);
extern void fn_8002AE6C(void *);

extern char lbl_802EF4C8[];
extern int lbl_802EF4E0[];

int fn_80077344(void) {
    if ((signed char)lbl_802EF4C8[0x12] != 0) return 3;
    if ((unsigned char)fn_80105BC0((char *)*(void **)lbl_802EF4C8 + 0x1bc, 0x3c) == 0) return 3;
    fn_8002AE6C(*(void **)lbl_802EF4C8);
    return lbl_802EF4E0[0] ? 0 : 3;
}