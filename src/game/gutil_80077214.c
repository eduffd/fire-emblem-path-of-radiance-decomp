extern int HasSkill(void *, int);
extern int fn_800AA288(int);

extern char BMapMenuState[];
extern unsigned char BMapState[];

int fn_80077214(void) {
    if ((unsigned char)HasSkill((char *)*(void **)BMapMenuState + 0x1bc, 0x48) == 0) return 3;
    if (BMapState[0x50] >= 2) return 3;
    if ((signed char)BMapMenuState[0x12] != 0) return 3;
    return fn_800AA288(0) == 0 ? 3 : 0;
}