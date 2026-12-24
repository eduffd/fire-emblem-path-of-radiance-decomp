extern int HasSkill(void *, int);
extern int fn_80015680(void *);
extern int fn_8014D8BC(void *);
extern int GetPaletteColor(int);
extern int Prim2DCopyColor(void *);

extern char BMapMenuState[];
extern char lbl_802CA264[];
extern char BMapState[];

int fn_80076F80(void) {
    if ((unsigned char)HasSkill((char *)*(void **)BMapMenuState + 0x1bc, 0) == 0) return 3;
    if (fn_80015680(&lbl_802CA264[0x24]) == 0) return 3;
    return (unsigned char)fn_8014D8BC(BMapState) == 0 ? 3 : 0;
}

int fn_80077008(void) {
    int local;
    local = *(int *)GetPaletteColor(6);
    return Prim2DCopyColor(&local);
}