extern int HasSkill(void *, int);
extern void fn_8002AE6C(void *);

extern char BMapMenuState[];
extern int lbl_802EF4E0[];

int fn_80077344(void) {
    if ((signed char)BMapMenuState[0x12] != 0) return 3;
    if ((unsigned char)HasSkill((char *)*(void **)BMapMenuState + 0x1bc, 0x3c) == 0) return 3;
    fn_8002AE6C(*(void **)BMapMenuState);
    return lbl_802EF4E0[0] ? 0 : 3;
}