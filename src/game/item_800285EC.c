
extern void fn_80098A9C(...);
extern void fn_800D5818(...);
extern unsigned char BattleAnimState[];
extern char lbl_80367707;

asm void fn_800285EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367707(r0)
    cmplwi r0, 0x0
    bne L2862C
    lis r4, BattleAnimState@ha
    addi r5, r4, BattleAnimState@l
    lwz r4, 0xcac(r5)
    clrrwi. r0, r4, 31
    beq L28620
    bl fn_80098A9C
    b L2862C
    L28620:
    oris r0, r4, 0x1000
    stw r0, 0xcac(r5)
    bl fn_800D5818
    L2862C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
