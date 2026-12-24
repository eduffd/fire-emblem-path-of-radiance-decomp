
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcClearCallback(...);
extern void DrawFormattedText(...);
extern void BuildMenuItems(...);
extern void fn_8005BCD0(...);
extern void fn_8005C7C8(...);
extern void fn_8005C84C(...);
extern void HeapFree(...);
extern void fn_80109180(...);
extern void StartSoundEffect(...);
extern void fn_801481CC(...);
extern void fn_8017A764(...);
extern void fn_8017A950(...);
extern void fn_801E2594(...);
extern void fn_801E3118(...);

extern unsigned char lbl_8026E470[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_802842B8[];
extern int lbl_80367240;
extern char lbl_803677EC;
extern char lbl_803682F0;
extern float lbl_80369BA8;
extern float lbl_80369BB0;
extern float lbl_80369C08;
extern float lbl_80369C0C;
extern float lbl_80369C10;

asm void fn_800A90E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    andi. r0, r0, 0x1f70
    beq L09130
    lis r3, lbl_8026E470@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x82
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    L09130:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9144(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026E470@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8026E470@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x73
    bl fn_801481CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9174(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    li r5, 0x0
    stw r0, 0x34(r1)
    addi r4, r4, lbl_8026E470@l
    addi r3, r1, 0x8
    stw r31, 0x2c(r1)
    addi r4, r4, 0xb5
    stw r30, 0x28(r1)
    bl fn_8017A764
    lwz r4, 0xc(r1)
    addi r3, r1, 0x8
    addi r0, r4, 0x4
    stw r0, 0xc(r1)
    bl fn_8017A950
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8017A950
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369BA8(r0)
    lfs f3, lbl_80369C0C(r0)
    fmr f2, f1
    lfs f4, lbl_80369BB0(r0)
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x3
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026E470@ha
    lfs f1, lbl_80369BB0(r0)
    addi r3, r3, lbl_8026E470@l
    lfs f2, lbl_80369BA8(r0)
    mr r9, r30
    mr r10, r31
    addi r8, r3, 0xc2
    li r3, 0xb8
    li r4, 0x190
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_802842B8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_802842B8@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L0925c
    lwz r3, 0x8(r1)
    bl HeapFree
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L0925c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A9274(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803677EC
    stw r0, 0x14(r1)
    li r5, 0x0
    bl BuildMenuItems
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A92A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803682F0
    stw r0, 0x14(r1)
    bl fn_801E2594
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A92C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803682F0
    stw r0, 0x14(r1)
    li r5, 0x0
    bl fn_801E3118
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A92F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x58
    bl fn_8005C7C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A931C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E470@l
    addi r3, r3, 0x58
    bl fn_8005C84C
    bl fn_8005BCD0
    lis r3, lbl_8026E470@ha
    mr r4, r31
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x96
    bl fn_80109180
    lfs f0, lbl_80369C08(r0)
    lfs f1, lbl_80369BA8(r0)
    stfs f0, 0x40(r3)
    lfs f0, lbl_80369C10(r0)
    stfs f1, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}