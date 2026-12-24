extern void fn_800BEAC0(void*, unsigned char, unsigned char, unsigned char);
extern void fn_80094A08(unsigned int, signed char);

extern unsigned char BMapMenuState[];
extern unsigned char BattleAnimState[];

int fn_801055B0(void* arg0) {
    int t;

    fn_800BEAC0(arg0, BMapMenuState[8], BMapMenuState[0xf], BMapMenuState[0x10]);
    t = BMapMenuState[0xa];
    if ((signed char)t < 0) {
        return 1;
    }
    fn_80094A08(*(unsigned int*)BMapMenuState, (signed char)t);
    *(unsigned int*)(BattleAnimState + 0xcac) |= 0x2000;
    return 1;
}
