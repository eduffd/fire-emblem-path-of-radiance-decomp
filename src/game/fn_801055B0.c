extern void fn_800BEAC0(void*, unsigned char, unsigned char, unsigned char);
extern void fn_80094A08(unsigned int, signed char);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];

int fn_801055B0(void* arg0) {
    int t;

    fn_800BEAC0(arg0, lbl_802EF4C8[8], lbl_802EF4C8[0xf], lbl_802EF4C8[0x10]);
    t = lbl_802EF4C8[0xa];
    if ((signed char)t < 0) {
        return 1;
    }
    fn_80094A08(*(unsigned int*)lbl_802EF4C8, (signed char)t);
    *(unsigned int*)(lbl_80330EAC + 0xcac) |= 0x2000;
    return 1;
}
