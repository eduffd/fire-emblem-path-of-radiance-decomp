extern void fn_80267960(...);
extern void fn_80267998(...);
extern void fn_80267AD0(...);
extern void fn_80267AD8(...);
extern void fn_80250AC4(...);
extern void fn_80253B4C(...);
extern void fn_802548E0(...);
extern void fn_802597C4(...);
extern void fn_80260E50(...);
extern void fn_802617E8(...);
extern void fn_8026A370(...);
extern void fn_8026B840(...);
extern void fn_8026B864(...);
extern unsigned char lbl_8035A3B0;
extern unsigned char lbl_80376C78;
extern unsigned char lbl_80376CB0;
extern unsigned char lbl_80376DAF;
extern unsigned char lbl_80376DB0;
extern unsigned char lbl_80376DB1;
extern unsigned char lbl_80376DB2;
extern unsigned char lbl_80376DB4;
extern unsigned char lbl_80376DB8;
extern unsigned char lbl_80376DBC;
extern unsigned char lbl_80376DC0;

asm void fn_80267960(...) {
    nofralloc
    li r6, 0x0
    extrwi r4, r3, 1, 30
    extrwi r0, r3, 1, 29
    li r5, 0x1
    li r3, 0x3
    stw r6, lbl_80376DBC(r0)
    stw r6, lbl_80376DB8(r0)
    stw r6, lbl_80376DB4(r0)
    stb r5, lbl_80376DB2(r0)
    stb r3, lbl_80376DB1(r0)
    stb r6, lbl_80376DC0(r0)
    stb r4, lbl_80376DB0(r0)
    stb r0, lbl_80376DAF(r0)
    blr
}

asm void fn_80267998(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r9, 0x0
    stw r0, 0x24(r1)
    clrlwi r0, r3, 24
    cmplwi r0, 0x40
    stw r31, 0x1c(r1)
    mr r31, r8
    stw r30, 0x18(r1)
    mr r30, r7
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stb r9, lbl_80376C78(r0)
    bgt L_802679E0
    lis r7, lbl_8035A3B0@ha
    addi r7, r7, lbl_8035A3B0@l
    stb r3, 0x210(r7)
    b L_802679F0
    L_802679E0:
    lis r3, lbl_8035A3B0@ha
    li r0, 0x40
    addi r3, r3, lbl_8035A3B0@l
    stb r0, 0x210(r3)
    L_802679F0:
    clrlwi r0, r6, 24
    cmplwi r0, 0x8
    bgt L_80267A0C
    lis r3, lbl_8035A3B0@ha
    addi r3, r3, lbl_8035A3B0@l
    stb r6, 0x213(r3)
    b L_80267A1C
    L_80267A0C:
    lis r3, lbl_8035A3B0@ha
    li r0, 0x8
    addi r3, r3, lbl_8035A3B0@l
    stb r0, 0x213(r3)
    L_80267A1C:
    lis r3, lbl_8035A3B0@ha
    li r0, 0x7d00
    addi r29, r3, lbl_8035A3B0@l
    stw r0, 0x8(r1)
    mr r6, r30
    addi r3, r1, 0x8
    stb r4, 0x211(r29)
    lbz r4, 0x210(r29)
    stb r5, 0x212(r29)
    lbz r5, 0x213(r29)
    bl fn_8026A370
    cmpwi r3, 0x0
    bne L_80267AB0
    bl fn_8026B840
    lbz r29, 0x210(r29)
    mr r28, r3
    mr r3, r31
    bl fn_8026B864
    mr r4, r3
    mr r3, r28
    bl fn_802617E8
    mr r4, r31
    li r3, 0x0
    bl fn_802597C4
    bl fn_80250AC4
    li r0, 0x0
    mr r4, r29
    stb r0, lbl_80376CB0(r0)
    li r3, 0x7d00
    bl fn_80253B4C
    bl fn_802548E0
    bl fn_80260E50
    mr r3, r30
    bl fn_80267960
    li r0, 0x1
    li r3, 0x0
    stb r0, lbl_80376C78(r0)
    L_80267AB0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80267AD0(...) {
    nofralloc
    lbz r3, lbl_80376C78(r0)
    blr
}

asm void fn_80267AD8(...) {
    nofralloc
    lfs f3, 0x0(r3)
    lfs f2, 0x0(r4)
    lfs f1, 0x4(r3)
    lfs f0, 0x4(r4)
    fmuls f2, f3, f2
    lfs f3, 0x8(r3)
    fmuls f0, f1, f0
    lfs f1, 0x8(r4)
    lfs f4, 0x24(r3)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x0(r5)
    lfs f3, 0xc(r3)
    lfs f2, 0x0(r4)
    lfs f1, 0x10(r3)
    lfs f0, 0x4(r4)
    fmuls f2, f3, f2
    lfs f3, 0x14(r3)
    fmuls f0, f1, f0
    lfs f1, 0x8(r4)
    lfs f4, 0x28(r3)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x4(r5)
    lfs f3, 0x18(r3)
    lfs f2, 0x0(r4)
    lfs f1, 0x1c(r3)
    lfs f0, 0x4(r4)
    fmuls f2, f3, f2
    lfs f3, 0x20(r3)
    fmuls f0, f1, f0
    lfs f1, 0x8(r4)
    lfs f4, 0x2c(r3)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x8(r5)
    blr
}
