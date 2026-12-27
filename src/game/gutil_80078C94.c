
extern void ResolveMessageText(...);
extern unsigned char fn_800BE968(int, int, int);
extern void *fn_80105C5C(void *, int);
extern unsigned char lbl_8026C0B8[];
extern unsigned char BMapMenuState[];

asm void fn_80078C94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x557
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_80078CC0(void) {
    void *state;
    if ((signed char)BMapMenuState[0x12] != 0)
        return 3;
    state = *(void **)BMapMenuState;
    if (fn_80105C5C((char *)state + 0x1bc, 0) == 0)
        return 3;
    if ((unsigned char)fn_800BE968(0xd, *(unsigned char *)((char *)state + 0x19e), *(unsigned char *)((char *)state + 0x19f)) == 0)
        return 3;
    return 0;
}
