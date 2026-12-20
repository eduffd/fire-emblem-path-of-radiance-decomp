#pragma force_active on

extern void DBInit(...);
extern void __DBExceptionDestinationAux(...);
extern void __DBExceptionDestination(...);
extern void __DBIsExceptionMarked(...);
extern void DBPrintf(...);
extern void OSReport(...);
extern void OSDumpContext(...);
extern void PPCHalt(...);

char lbl_8029B910[] = "DBExceptionDestination\n";
int DBVerbose;
int __DBInterface;

asm void DBInit(...) {
    nofralloc
    lis r4, 0x8000
    addi r0, r4, 0x40
    lis r3, __DBExceptionDestination@ha
    stw r0, __DBInterface(r13)
    addi r3, r3, __DBExceptionDestination@l
    addis r0, r3, -0x8000
    stw r0, 0x48(r4)
    li r0, 1
    stw r0, DBVerbose(r13)
    blr
}

asm void __DBExceptionDestinationAux(...) {
    nofralloc
    mflr r0
    lis r3, lbl_8029B910@ha
    stw r0, 0x4(r1)
    addi r3, r3, lbl_8029B910@l
    crxor 6, 6, 6
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r4, 0xC0(r0)
    addis r31, r4, -0x8000
    bl OSReport
    mr r3, r31
    bl OSDumpContext
    bl PPCHalt
    lwz r0, 0x1C(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __DBExceptionDestination(...) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x30
    mtmsr r3
    b __DBExceptionDestinationAux
}

asm void __DBIsExceptionMarked(...) {
    nofralloc
    lwz r4, __DBInterface(r13)
    clrlwi r0, r3, 0x18
    li r3, 1
    lwz r4, 0x4(r4)
    slw r0, r3, r0
    and r3, r4, r0
    blr
}

asm void DBPrintf(...) {
    nofralloc
    stwu r1, -0x70(r1)
    bne cr1, L0395C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
L0395C:
    stw r3, 0x8(r1)
    stw r4, 0xC(r1)
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1C(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    addi r1, r1, 0x70
    blr
}
