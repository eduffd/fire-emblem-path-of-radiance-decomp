
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcClearCallback(...);
extern void CreateProcInstance(...);
extern void DrawText(...);
extern void fn_801090C0(...);
extern void fn_80109180(...);
extern void fn_80109C80(...);
extern unsigned char lbl_80275048[];
extern unsigned char lbl_802904E0[];
extern int lbl_80367240;
extern float lbl_8036A3D4;
extern float lbl_8036A404;

asm void fn_801271B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x800
    stw r0, 0x24(r1)
    addi r0, r4, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r5, lbl_80367240(r0)
    lwz r4, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r4
    and r30, r4, r3
    and. r0, r30, r0
    beq L80127240
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127240
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x49b
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127240:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L801272A0
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801272A0
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4a5
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L801272A0:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L80127300
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127300
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4af
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127300:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L80127360
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127360
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4b9
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127360:
    rlwinm. r0, r30, 0, 23, 23
    beq L801273B8
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801273B8
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4c3
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L801273B8:
    rlwinm. r0, r30, 0, 22, 22
    beq L80127410
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127410
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4cd
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127410:
    rlwinm. r0, r30, 0, 21, 21
    beq L80127468
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127468
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4d7
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127468:
    rlwinm. r0, r30, 0, 20, 20
    beq L801274C0
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801274C0
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4e1
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L801274C0:
    rlwinm. r0, r30, 0, 27, 27
    beq L80127518
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127518
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4eb
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127518:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A3D4(r0)
    lfs f4, lbl_8036A404(r0)
    fmr f2, f1
    fmr f3, f1
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r4, lbl_80275048@ha
    li r3, 0x32
    addi r5, r4, lbl_80275048@l
    li r4, 0x154
    addi r6, r5, 0x4f5
    li r5, 0x1
    crxor 6, 6, 6
    bl DrawText
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    cmplwi r0, 0x160
    bne L80127578
    mr r3, r31
    bl ProcClearCallback
    L80127578:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
