extern void __init_cpp_exceptions(...);
extern void fn_8000625C(...);
extern void OSGetResetCode(...);
extern unsigned char lbl_8028D214;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80376E68;
extern unsigned char lbl_80376E6C;
extern unsigned char lbl_80376E70;
extern unsigned char lbl_80376E74;

asm void fn_8000625C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r0, lbl_803753B0(r0)
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_80006294
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 15, 15
    bne L_80006294
    lwz r0, lbl_803753B0(r0)
    oris r0, r0, 0x1000
    stw r0, lbl_803753B0(r0)
    L_80006294:
    lwz r6, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r7, r6, 0, 13, 14
    beq L_800062B0
    rlwinm. r0, r6, 0, 13, 13
    bne L_800062B0
    li r3, 0x1
    L_800062B0:
    clrlwi. r0, r3, 24
    beq L_800062C0
    lfs f2, lbl_80376E68(r0)
    b L_800062C4
    L_800062C0:
    lfs f2, lbl_80376E6C(r0)
    L_800062C4:
    lfs f0, lbl_80376E70(r0)
    lis r3, lbl_8028D214@ha
    addi r4, r3, lbl_8028D214@l
    cmplwi r7, 0x0
    fdivs f0, f0, f2
    lfs f1, lbl_80376E74(r0)
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    slwi r5, r0, 16
    addi r0, r5, 0x100a
    stw r0, 0x26c(r4)
    beq L_80006308
    rlwinm. r0, r6, 0, 13, 13
    bne L_80006308
    li r3, 0x1
    L_80006308:
    clrlwi. r0, r3, 24
    beq L_80006318
    lfs f0, lbl_80376E68(r0)
    b L_8000631C
    L_80006318:
    lfs f0, lbl_80376E6C(r0)
    L_8000631C:
    fdivs f0, f1, f0
    lis r3, lbl_8028D214@ha
    addi r4, r3, lbl_8028D214@l
    cmplwi r7, 0x0
    lfs f1, lbl_80376E74(r0)
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    slwi r5, r0, 16
    addi r0, r5, 0x100a
    stw r0, 0x28c(r4)
    beq L_8000635C
    rlwinm. r0, r6, 0, 13, 13
    bne L_8000635C
    li r3, 0x1
    L_8000635C:
    clrlwi. r0, r3, 24
    beq L_8000636C
    lfs f0, lbl_80376E68(r0)
    b L_80006370
    L_8000636C:
    lfs f0, lbl_80376E6C(r0)
    L_80006370:
    fdivs f0, f1, f0
    lis r3, lbl_8028D214@ha
    addi r3, r3, lbl_8028D214@l
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    slwi r4, r0, 16
    addi r0, r4, 0x100a
    stw r0, 0x2e0(r3)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707E0 = (TInitFunc)__init_cpp_exceptions;
__declspec(section ".ctors") static TInitFunc gfep01_init_802707E4 = (TInitFunc)fn_8000625C;
