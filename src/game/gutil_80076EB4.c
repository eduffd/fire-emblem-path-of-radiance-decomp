extern void fn_8002C194(void *, int);

extern char lbl_802EF4C8[];
extern int lbl_802EF4E0[];

int fn_80076EB4(void) {
    if ((signed char)lbl_802EF4C8[0x12] != 0) return 3;
    if ((lbl_802EF4C8[0x16] & 0x02) != 0) return 3;
    fn_8002C194(*(void **)lbl_802EF4C8, -1);
    return lbl_802EF4E0[0] ? 0 : 3;
}