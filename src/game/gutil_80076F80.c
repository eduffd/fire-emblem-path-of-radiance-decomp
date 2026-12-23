extern int fn_80105BC0(void *, int);
extern int fn_80015680(void *);
extern int fn_8014D8BC(void *);
extern int GetPaletteColor(int);
extern int Prim2DCopyColor(void *);

extern char lbl_802EF4C8[];
extern char lbl_802CA264[];
extern char lbl_80330708[];

int fn_80076F80(void) {
    if ((unsigned char)fn_80105BC0((char *)*(void **)lbl_802EF4C8 + 0x1bc, 0) == 0) return 3;
    if (fn_80015680(&lbl_802CA264[0x24]) == 0) return 3;
    return (unsigned char)fn_8014D8BC(lbl_80330708) == 0 ? 3 : 0;
}

int fn_80077008(void) {
    int local;
    local = *(int *)GetPaletteColor(6);
    return Prim2DCopyColor(&local);
}