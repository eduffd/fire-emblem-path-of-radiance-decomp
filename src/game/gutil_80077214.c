extern int fn_80105BC0(void *, int);
extern int fn_800AA288(int);

extern char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];

int fn_80077214(void) {
    if ((unsigned char)fn_80105BC0((char *)*(void **)lbl_802EF4C8 + 0x1bc, 0x48) == 0) return 3;
    if (lbl_80330708[0x50] >= 2) return 3;
    if ((signed char)lbl_802EF4C8[0x12] != 0) return 3;
    return fn_800AA288(0) == 0 ? 3 : 0;
}