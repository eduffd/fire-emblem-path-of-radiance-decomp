/* game/map_80029858.s whole-unit conversion (wave-6 lane d50-w6d).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. The 87 indirect sites are all mtctr r12 /
   bctrl computed function-pointer (vtable) calls with no jumptable payload;
   they transcribe as written (wave-3d proof, row 2188). The 29 data labels
   read @ha/@l named-external as array externs (row 2185 rule): the 24
   .data Vtbl objects lbl_80284CB0..80284E20 are defined in the tree-owned
   game/data_802832E0_head2.s; the .bss words lbl_802B14E4/lbl_802CA518/
   lbl_802EF4C8/lbl_802EF4E0/lbl_8032BB58 need no definitions (row 2176 rule).
   The five lwz r0, lbl_802CA518@l(r3) sites keep the @l reloc verbatim
   (row 2198 correction). This TU emits no .sdata/.sdata2/.data of its own,
   shifts no pool, needs no home grant.
*/

extern void fn_80019E24(...);
extern void fn_8001DD54(...);
extern void fn_8001DDBC(...);
extern void fn_8001EDA0(...);
extern void fn_8001EF80(...);
extern void fn_8002011C(...);
extern void fn_800227F8(...);
extern void fn_80022FD8(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void fn_80093088(...);
extern void fn_8010FF24(...);
extern unsigned char lbl_80284CB0[];
extern unsigned char lbl_80284CC0[];
extern unsigned char lbl_80284CD0[];
extern unsigned char lbl_80284CE0[];
extern unsigned char lbl_80284CF0[];
extern unsigned char lbl_80284D00[];
extern unsigned char lbl_80284D10[];
extern unsigned char lbl_80284D20[];
extern unsigned char lbl_80284D30[];
extern unsigned char lbl_80284D40[];
extern unsigned char lbl_80284D50[];
extern unsigned char lbl_80284D60[];
extern unsigned char lbl_80284D70[];
extern unsigned char lbl_80284D80[];
extern unsigned char lbl_80284D90[];
extern unsigned char lbl_80284DA0[];
extern unsigned char lbl_80284DB0[];
extern unsigned char lbl_80284DC0[];
extern unsigned char lbl_80284DD0[];
extern unsigned char lbl_80284DE0[];
extern unsigned char lbl_80284DF0[];
extern unsigned char lbl_80284E00[];
extern unsigned char lbl_80284E10[];
extern unsigned char lbl_80284E20[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032BB58[];

asm void fn_80029858(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80284E10@ha
    lis r5, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_802EF4E0@ha
    addi r6, r6, lbl_80284E10@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    extsb r31, r29
    addi r0, r3, lbl_802CA518@l
    extsb r30, r28
    add r3, r0, r30
    slwi r0, r31, 6
    add r3, r3, r0
    lbz r6, 0xd(r3)
    neg r0, r6
    or r0, r0, r6
    srwi. r0, r0, 31
    beq L298ec
    lis r3, lbl_802EF4E0@ha
    mr r4, r28
    addi r3, r3, lbl_802EF4E0@l
    mr r5, r29
    li r7, 0x1
    bl fn_8002F6E8
    L298ec:
    subic. r0, r31, 0x1
    blt L29910
    lwz r12, 0x8(r1)
    mr r4, r28
    addi r3, r1, 0x8
    extsb r5, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L29910:
    lis r3, lbl_802CA518@ha
    addi r4, r30, 0x1
    lwz r0, lbl_802CA518@l(r3)
    cmpw r4, r0
    bge L29940
    lwz r12, 0x8(r1)
    mr r5, r29
    addi r3, r1, 0x8
    extsb r4, r4
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L29940:
    lis r3, lbl_802CA518@ha
    addi r5, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    lwz r0, 0x4(r3)
    cmpw r5, r0
    bge L29974
    lwz r12, 0x8(r1)
    mr r4, r28
    addi r3, r1, 0x8
    extsb r5, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L29974:
    subic. r0, r30, 0x1
    blt L29998
    lwz r12, 0x8(r1)
    mr r5, r29
    addi r3, r1, 0x8
    extsb r4, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L29998:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800299B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80284DF0@ha
    lis r5, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_80284DE0@ha
    lis r4, lbl_80284E00@ha
    stw r31, 0x1c(r1)
    addi r6, r6, lbl_80284DF0@l
    addi r5, r5, lbl_80284DE0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_80284E00@l
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r6, 0x8(r1)
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L29aac
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29a8c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29a90
    L29a8c:
    li r4, 0x0
    L29a90:
    cmplwi r4, 0x0
    beq L29aac
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29aac:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L29b14
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29af4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29af8
    L29af4:
    li r4, 0x0
    L29af8:
    cmplwi r4, 0x0
    beq L29b14
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29b14:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L29b80
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29b60
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29b64
    L29b60:
    li r4, 0x0
    L29b64:
    cmplwi r4, 0x0
    beq L29b80
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29b80:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L29be8
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29bc8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29bcc
    L29bc8:
    li r4, 0x0
    L29bcc:
    cmplwi r4, 0x0
    beq L29be8
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29be8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80029C08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284E20@ha
    lis r4, lbl_80284E00@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_80284DF0@ha
    stw r31, 0x1c(r1)
    addi r5, r5, lbl_80284DF0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_80284E00@l
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L29cf0
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29cd0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29cd4
    L29cd0:
    li r4, 0x0
    L29cd4:
    cmplwi r4, 0x0
    beq L29cf0
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29cf0:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L29d58
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29d38
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29d3c
    L29d38:
    li r4, 0x0
    L29d3c:
    cmplwi r4, 0x0
    beq L29d58
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29d58:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L29dc4
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29da4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29da8
    L29da4:
    li r4, 0x0
    L29da8:
    cmplwi r4, 0x0
    beq L29dc4
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29dc4:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L29e2c
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29e0c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29e10
    L29e0c:
    li r4, 0x0
    L29e10:
    cmplwi r4, 0x0
    beq L29e2c
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29e2c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80029E4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284E00@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284E00@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L29f28
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29f08
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29f0c
    L29f08:
    li r4, 0x0
    L29f0c:
    cmplwi r4, 0x0
    beq L29f28
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29f28:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L29f90
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29f70
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29f74
    L29f70:
    li r4, 0x0
    L29f74:
    cmplwi r4, 0x0
    beq L29f90
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29f90:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L29ffc
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L29fdc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L29fe0
    L29fdc:
    li r4, 0x0
    L29fe0:
    cmplwi r4, 0x0
    beq L29ffc
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L29ffc:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2a064
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a044
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a048
    L2a044:
    li r4, 0x0
    L2a048:
    cmplwi r4, 0x0
    beq L2a064
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a064:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002A084(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284DD0@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284DD0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2a160
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a140
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a144
    L2a140:
    li r4, 0x0
    L2a144:
    cmplwi r4, 0x0
    beq L2a160
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a160:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2a1c8
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a1a8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a1ac
    L2a1a8:
    li r4, 0x0
    L2a1ac:
    cmplwi r4, 0x0
    beq L2a1c8
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a1c8:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2a234
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a214
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a218
    L2a214:
    li r4, 0x0
    L2a218:
    cmplwi r4, 0x0
    beq L2a234
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a234:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2a29c
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a27c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a280
    L2a27c:
    li r4, 0x0
    L2a280:
    cmplwi r4, 0x0
    beq L2a29c
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a29c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002A2BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284DC0@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284DC0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2a398
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a378
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a37c
    L2a378:
    li r4, 0x0
    L2a37c:
    cmplwi r4, 0x0
    beq L2a398
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a398:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2a400
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a3e0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a3e4
    L2a3e0:
    li r4, 0x0
    L2a3e4:
    cmplwi r4, 0x0
    beq L2a400
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a400:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2a46c
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a44c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a450
    L2a44c:
    li r4, 0x0
    L2a450:
    cmplwi r4, 0x0
    beq L2a46c
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a46c:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2a4d4
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2a4b4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a4b8
    L2a4b4:
    li r4, 0x0
    L2a4b8:
    cmplwi r4, 0x0
    beq L2a4d4
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a4d4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void map_tile_dispatch(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284E20@ha
    li r4, 0x0
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_80284DB0@ha
    addi r6, r1, 0xc
    stw r31, 0x1c(r1)
    addi r5, r5, lbl_80284DB0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r6
    stw r0, 0x8(r1)
    li r0, 0x1
    stb r4, 0xc(r1)
    stw r5, 0x8(r1)
    stb r0, 0xc(r1)
    bl fn_8001EDA0
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    lbz r0, 0xc(r1)
    clrlwi. r0, r0, 30
    beq L2a61c
    lbz r31, 0x19f(r28)
    lbz r30, 0x19e(r28)
    extsb r29, r31
    subic. r0, r29, 0x1
    blt L2a590
    lwz r12, 0x8(r1)
    mr r4, r30
    addi r3, r1, 0x8
    extsb r5, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a590:
    lis r3, lbl_802CA518@ha
    extsb r28, r30
    lwz r0, lbl_802CA518@l(r3)
    addi r4, r28, 0x1
    cmpw r4, r0
    bge L2a5c4
    lwz r12, 0x8(r1)
    mr r5, r31
    addi r3, r1, 0x8
    extsb r4, r4
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a5c4:
    lis r3, lbl_802CA518@ha
    addi r5, r29, 0x1
    addi r3, r3, lbl_802CA518@l
    lwz r0, 0x4(r3)
    cmpw r5, r0
    bge L2a5f8
    lwz r12, 0x8(r1)
    mr r4, r30
    addi r3, r1, 0x8
    extsb r5, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a5f8:
    subic. r0, r28, 0x1
    blt L2a61c
    lwz r12, 0x8(r1)
    mr r5, r31
    addi r3, r1, 0x8
    extsb r4, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a61c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002A63C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284E20@ha
    li r4, 0x0
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_80284DB0@ha
    addi r6, r1, 0xc
    stw r31, 0x1c(r1)
    addi r5, r5, lbl_80284DB0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r6
    stw r0, 0x8(r1)
    li r0, 0x2
    stb r4, 0xc(r1)
    stw r5, 0x8(r1)
    stb r0, 0xc(r1)
    bl fn_8001EDA0
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    lbz r0, 0xc(r1)
    clrlwi. r0, r0, 30
    beq L2a764
    lbz r31, 0x19f(r28)
    lbz r30, 0x19e(r28)
    extsb r29, r31
    subic. r0, r29, 0x1
    blt L2a6d8
    lwz r12, 0x8(r1)
    mr r4, r30
    addi r3, r1, 0x8
    extsb r5, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a6d8:
    lis r3, lbl_802CA518@ha
    extsb r28, r30
    lwz r0, lbl_802CA518@l(r3)
    addi r4, r28, 0x1
    cmpw r4, r0
    bge L2a70c
    lwz r12, 0x8(r1)
    mr r5, r31
    addi r3, r1, 0x8
    extsb r4, r4
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a70c:
    lis r3, lbl_802CA518@ha
    addi r5, r29, 0x1
    addi r3, r3, lbl_802CA518@l
    lwz r0, 0x4(r3)
    cmpw r5, r0
    bge L2a740
    lwz r12, 0x8(r1)
    mr r4, r30
    addi r3, r1, 0x8
    extsb r5, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a740:
    subic. r0, r28, 0x1
    blt L2a764
    lwz r12, 0x8(r1)
    mr r5, r31
    addi r3, r1, 0x8
    extsb r4, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a764:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002A784(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    li r5, 0x0
    stw r0, 0x24(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_80284DB0@ha
    stw r31, 0x1c(r1)
    addi r6, r6, lbl_80284DB0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    addi r4, r1, 0xc
    stb r5, 0xc(r1)
    mr r3, r4
    stw r6, 0x8(r1)
    stb r0, 0xc(r1)
    bl fn_8001EDA0
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    lbz r0, 0xc(r1)
    clrlwi. r0, r0, 30
    beq L2a8ac
    lbz r31, 0x19f(r28)
    lbz r30, 0x19e(r28)
    extsb r29, r31
    subic. r0, r29, 0x1
    blt L2a820
    lwz r12, 0x8(r1)
    mr r4, r30
    addi r3, r1, 0x8
    extsb r5, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a820:
    lis r3, lbl_802CA518@ha
    extsb r28, r30
    lwz r0, lbl_802CA518@l(r3)
    addi r4, r28, 0x1
    cmpw r4, r0
    bge L2a854
    lwz r12, 0x8(r1)
    mr r5, r31
    addi r3, r1, 0x8
    extsb r4, r4
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a854:
    lis r3, lbl_802CA518@ha
    addi r5, r29, 0x1
    addi r3, r3, lbl_802CA518@l
    lwz r0, 0x4(r3)
    cmpw r5, r0
    bge L2a888
    lwz r12, 0x8(r1)
    mr r4, r30
    addi r3, r1, 0x8
    extsb r5, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a888:
    subic. r0, r28, 0x1
    blt L2a8ac
    lwz r12, 0x8(r1)
    mr r5, r31
    addi r3, r1, 0x8
    extsb r4, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2a8ac:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002A8CC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284DA0@ha
    stw r0, 0x44(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_80284D90@ha
    stmw r22, 0x18(r1)
    addi r6, r6, lbl_80284D90@l
    mr r25, r4
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284DA0@l
    lis r5, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lwz r4, 0xc(r1)
    mr r3, r25
    lbz r22, 0x1d(r25)
    lbz r23, 0x19f(r4)
    lbz r24, 0x19e(r4)
    bl fn_8001DD54
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r23
    mr r4, r24
    mr r6, r22
    bl fn_8002011C
    lbz r0, 0x1d(r25)
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    li r28, 0x0
    mr r25, r28
    extsb r31, r0
    mr r24, r30
    addis r23, r30, 0x1
    b L2aa10
    L2a980:
    mr r27, r25
    mr r26, r24
    slwi r22, r25, 1
    li r29, 0x0
    b L2a9f4
    L2a994:
    lwz r3, 0x4190(r23)
    lhax r0, r3, r22
    cmpw r0, r31
    blt L2a9e4
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq L2a9e4
    beq L2a9cc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2a9d0
    L2a9cc:
    li r4, 0x0
    L2a9d0:
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2a9e4:
    addi r27, r27, 0x1
    addi r22, r22, 0x2
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    L2a9f4:
    lwz r0, 0x0(r30)
    extsb r3, r29
    cmpw r3, r0
    blt L2a994
    addi r25, r25, 0x40
    addi r24, r24, 0x40
    addi r28, r28, 0x1
    L2aa10:
    lwz r0, 0x4(r30)
    extsb r3, r28
    cmpw r3, r0
    blt L2a980
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002AA34(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284DA0@ha
    stw r0, 0x44(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_80284D80@ha
    stmw r22, 0x18(r1)
    addi r6, r6, lbl_80284D80@l
    mr r25, r4
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284DA0@l
    lis r5, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lwz r4, 0xc(r1)
    mr r3, r25
    lbz r22, 0x1d(r25)
    lbz r23, 0x19f(r4)
    lbz r24, 0x19e(r4)
    bl fn_8001DD54
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r23
    mr r4, r24
    mr r6, r22
    bl fn_8002011C
    lbz r0, 0x1d(r25)
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    li r28, 0x0
    mr r25, r28
    extsb r31, r0
    mr r24, r30
    addis r23, r30, 0x1
    b L2ab78
    L2aae8:
    mr r27, r25
    mr r26, r24
    slwi r22, r25, 1
    li r29, 0x0
    b L2ab5c
    L2aafc:
    lwz r3, 0x4190(r23)
    lhax r0, r3, r22
    cmpw r0, r31
    blt L2ab4c
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq L2ab4c
    beq L2ab34
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2ab38
    L2ab34:
    li r4, 0x0
    L2ab38:
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2ab4c:
    addi r27, r27, 0x1
    addi r22, r22, 0x2
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    L2ab5c:
    lwz r0, 0x0(r30)
    extsb r3, r29
    cmpw r3, r0
    blt L2aafc
    addi r25, r25, 0x40
    addi r24, r24, 0x40
    addi r28, r28, 0x1
    L2ab78:
    lwz r0, 0x4(r30)
    extsb r3, r28
    cmpw r3, r0
    blt L2aae8
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002AB9C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284DA0@ha
    stw r0, 0x44(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_80284D70@ha
    stmw r22, 0x18(r1)
    addi r6, r6, lbl_80284D70@l
    mr r25, r4
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284DA0@l
    lis r5, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lwz r4, 0xc(r1)
    mr r3, r25
    lbz r22, 0x1d(r25)
    lbz r23, 0x19f(r4)
    lbz r24, 0x19e(r4)
    bl fn_8001DD54
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r23
    mr r4, r24
    mr r6, r22
    bl fn_8002011C
    lbz r0, 0x1d(r25)
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    li r28, 0x0
    mr r25, r28
    extsb r31, r0
    mr r24, r30
    addis r23, r30, 0x1
    b L2ace0
    L2ac50:
    mr r27, r25
    mr r26, r24
    slwi r22, r25, 1
    li r29, 0x0
    b L2acc4
    L2ac64:
    lwz r3, 0x4190(r23)
    lhax r0, r3, r22
    cmpw r0, r31
    blt L2acb4
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq L2acb4
    beq L2ac9c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2aca0
    L2ac9c:
    li r4, 0x0
    L2aca0:
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2acb4:
    addi r27, r27, 0x1
    addi r22, r22, 0x2
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    L2acc4:
    lwz r0, 0x0(r30)
    extsb r3, r29
    cmpw r3, r0
    blt L2ac64
    addi r25, r25, 0x40
    addi r24, r24, 0x40
    addi r28, r28, 0x1
    L2ace0:
    lwz r0, 0x4(r30)
    extsb r3, r28
    cmpw r3, r0
    blt L2ac50
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002AD04(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284DA0@ha
    stw r0, 0x44(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_80284D60@ha
    stmw r22, 0x18(r1)
    addi r6, r6, lbl_80284D60@l
    mr r25, r4
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284DA0@l
    lis r5, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lwz r4, 0xc(r1)
    mr r3, r25
    lbz r22, 0x1d(r25)
    lbz r23, 0x19f(r4)
    lbz r24, 0x19e(r4)
    bl fn_8001DD54
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r23
    mr r4, r24
    mr r6, r22
    bl fn_8002011C
    lbz r0, 0x1d(r25)
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    li r28, 0x0
    mr r25, r28
    extsb r31, r0
    mr r24, r30
    addis r23, r30, 0x1
    b L2ae48
    L2adb8:
    mr r27, r25
    mr r26, r24
    slwi r22, r25, 1
    li r29, 0x0
    b L2ae2c
    L2adcc:
    lwz r3, 0x4190(r23)
    lhax r0, r3, r22
    cmpw r0, r31
    blt L2ae1c
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq L2ae1c
    beq L2ae04
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2ae08
    L2ae04:
    li r4, 0x0
    L2ae08:
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2ae1c:
    addi r27, r27, 0x1
    addi r22, r22, 0x2
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    L2ae2c:
    lwz r0, 0x0(r30)
    extsb r3, r29
    cmpw r3, r0
    blt L2adcc
    addi r25, r25, 0x40
    addi r24, r24, 0x40
    addi r28, r28, 0x1
    L2ae48:
    lwz r0, 0x4(r30)
    extsb r3, r28
    cmpw r3, r0
    blt L2adb8
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002AE6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284D50@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284D50@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2af48
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2af28
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2af2c
    L2af28:
    li r4, 0x0
    L2af2c:
    cmplwi r4, 0x0
    beq L2af48
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2af48:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2afb0
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2af90
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2af94
    L2af90:
    li r4, 0x0
    L2af94:
    cmplwi r4, 0x0
    beq L2afb0
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2afb0:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2b01c
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2affc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b000
    L2affc:
    li r4, 0x0
    L2b000:
    cmplwi r4, 0x0
    beq L2b01c
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b01c:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2b084
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b064
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b068
    L2b064:
    li r4, 0x0
    L2b068:
    cmplwi r4, 0x0
    beq L2b084
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b084:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002B0A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284D40@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284D40@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lbz r31, 0x19f(r28)
    lis r3, lbl_802CA518@ha
    lbz r30, 0x19e(r28)
    addi r3, r3, lbl_802CA518@l
    extsb r31, r31
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2b17c
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b15c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b160
    L2b15c:
    li r4, 0x0
    L2b160:
    cmplwi r4, 0x0
    beq L2b17c
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b17c:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2b1e4
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b1c4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b1c8
    L2b1c4:
    li r4, 0x0
    L2b1c8:
    cmplwi r4, 0x0
    beq L2b1e4
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b1e4:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2b250
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b230
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b234
    L2b230:
    li r4, 0x0
    L2b234:
    cmplwi r4, 0x0
    beq L2b250
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b250:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2b2b8
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b298
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b29c
    L2b298:
    li r4, 0x0
    L2b29c:
    cmplwi r4, 0x0
    beq L2b2b8
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b2b8:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x0
    addi r3, r3, lbl_802EF4C8@l
    stw r0, 0x4(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002B2E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284D30@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284D30@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2b3c4
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b3a4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b3a8
    L2b3a4:
    li r4, 0x0
    L2b3a8:
    cmplwi r4, 0x0
    beq L2b3c4
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b3c4:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2b42c
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b40c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b410
    L2b40c:
    li r4, 0x0
    L2b410:
    cmplwi r4, 0x0
    beq L2b42c
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b42c:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2b498
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b478
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b47c
    L2b478:
    li r4, 0x0
    L2b47c:
    cmplwi r4, 0x0
    beq L2b498
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b498:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2b500
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b4e0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b4e4
    L2b4e0:
    li r4, 0x0
    L2b4e4:
    cmplwi r4, 0x0
    beq L2b500
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b500:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002B520(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284D20@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284D20@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x19f(r4)
    lbz r30, 0x19e(r4)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2b5fc
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b5dc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b5e0
    L2b5dc:
    li r4, 0x0
    L2b5e0:
    cmplwi r4, 0x0
    beq L2b5fc
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b5fc:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2b664
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b644
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b648
    L2b644:
    li r4, 0x0
    L2b648:
    cmplwi r4, 0x0
    beq L2b664
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b664:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2b6d0
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b6b0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b6b4
    L2b6b0:
    li r4, 0x0
    L2b6b4:
    cmplwi r4, 0x0
    beq L2b6d0
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b6d0:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2b738
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b718
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b71c
    L2b718:
    li r4, 0x0
    L2b71c:
    cmplwi r4, 0x0
    beq L2b738
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b738:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002B758(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80284D10@ha
    lis r4, lbl_80284E20@ha
    stw r0, 0x34(r1)
    addi r0, r4, lbl_80284E20@l
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80284D10@l
    stmw r27, 0x1c(r1)
    stw r0, 0x8(r1)
    addi r0, r4, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r5, 0x8(r1)
    bl fn_8002F728
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lwz r4, 0x194(r4)
    lwz r4, 0x18c(r4)
    bl fn_800227F8
    lwz r4, 0xc(r1)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lbz r31, 0x19f(r4)
    lbz r29, 0x19e(r4)
    extsb r28, r31
    extsb r30, r29
    slwi r0, r28, 6
    add r0, r30, r0
    slwi r0, r0, 1
    add r27, r3, r0
    lhzu r0, 0x408e(r27)
    rlwinm. r0, r0, 0, 28, 28
    beq L2b804
    lwz r12, 0x8(r1)
    subi r0, r28, 0x1
    mr r4, r29
    addi r3, r1, 0x8
    lwz r12, 0xc(r12)
    extsb r5, r0
    mtctr r12
    bctrl
    L2b804:
    lhz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 30, 30
    beq L2b830
    lwz r12, 0x8(r1)
    addi r0, r30, 0x1
    mr r5, r31
    addi r3, r1, 0x8
    lwz r12, 0xc(r12)
    extsb r4, r0
    mtctr r12
    bctrl
    L2b830:
    lhz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L2b85c
    lwz r12, 0x8(r1)
    addi r0, r28, 0x1
    mr r4, r29
    addi r3, r1, 0x8
    lwz r12, 0xc(r12)
    extsb r5, r0
    mtctr r12
    bctrl
    L2b85c:
    lhz r0, 0x0(r27)
    clrlwi. r0, r0, 31
    beq L2b888
    lwz r12, 0x8(r1)
    subi r0, r30, 0x1
    mr r5, r31
    addi r3, r1, 0x8
    lwz r12, 0xc(r12)
    extsb r4, r0
    mtctr r12
    bctrl
    L2b888:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002B89C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284E20@ha
    lis r4, lbl_80284D00@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r4, lbl_80284D00@l
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x8(r1)
    stw r28, 0xc(r1)
    bl fn_8002F728
    lbz r3, 0x19e(r28)
    lis r4, lbl_802CA518@ha
    lbz r0, 0x19f(r28)
    addi r4, r4, lbl_802CA518@l
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmplwi r0, 0x16
    beq L2badc
    lwz r3, 0xc(r1)
    lbz r0, 0x19f(r3)
    lbz r30, 0x19e(r3)
    extsb r31, r0
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r4, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2b9a0
    subi r0, r31, 0x1
    add r3, r4, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b980
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b984
    L2b980:
    li r4, 0x0
    L2b984:
    cmplwi r4, 0x0
    beq L2b9a0
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2b9a0:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2ba08
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2b9e8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2b9ec
    L2b9e8:
    li r4, 0x0
    L2b9ec:
    cmplwi r4, 0x0
    beq L2ba08
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2ba08:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2ba74
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2ba54
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2ba58
    L2ba54:
    li r4, 0x0
    L2ba58:
    cmplwi r4, 0x0
    beq L2ba74
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2ba74:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2badc
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2babc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2bac0
    L2babc:
    li r4, 0x0
    L2bac0:
    cmplwi r4, 0x0
    beq L2badc
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2badc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002BAFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284CF0@ha
    stw r0, 0x34(r1)
    addi r0, r6, lbl_80284E20@l
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284CF0@l
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x8(r1)
    stw r28, 0xc(r1)
    stw r4, 0x10(r1)
    bl fn_8002F728
    lbz r0, 0x19f(r28)
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r28)
    addi r5, r3, lbl_802CA518@l
    extsb r30, r0
    extsb r29, r4
    add r4, r5, r29
    slwi r31, r30, 6
    add r3, r4, r31
    lbz r0, 0x100d(r3)
    cmplwi r0, 0x16
    beq L2bd24
    add r0, r29, r31
    slwi r0, r0, 1
    add r28, r5, r0
    lhz r0, 0x408e(r28)
    addi r28, r28, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2bbe8
    subi r0, r30, 0x1
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r4, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2bbc8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2bbcc
    L2bbc8:
    li r4, 0x0
    L2bbcc:
    cmplwi r4, 0x0
    beq L2bbe8
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2bbe8:
    lhz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 30, 30
    beq L2bc50
    addi r0, r29, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r31
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2bc30
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2bc34
    L2bc30:
    li r4, 0x0
    L2bc34:
    cmplwi r4, 0x0
    beq L2bc50
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2bc50:
    lhz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 29, 29
    beq L2bcbc
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r29
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2bc9c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2bca0
    L2bc9c:
    li r4, 0x0
    L2bca0:
    cmplwi r4, 0x0
    beq L2bcbc
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2bcbc:
    lhz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    beq L2bd24
    subi r0, r29, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r31
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2bd04
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2bd08
    L2bd04:
    li r4, 0x0
    L2bd08:
    cmplwi r4, 0x0
    beq L2bd24
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2bd24:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002BD44(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r22, 0x18(r1)
    mr. r23, r4
    mr r22, r3
    bne L2bd90
    lis r3, lbl_8032BB58@ha
    lbz r4, 0x19e(r22)
    lbz r5, 0x19f(r22)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x7
    bl fn_8010FF24
    mr. r23, r3
    bne L2bd90
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    b L2bee8
    L2bd90:
    lis r4, lbl_80284E20@ha
    lis r3, lbl_80284CE0@ha
    addi r0, r4, lbl_80284E20@l
    stw r22, 0xc(r1)
    addi r5, r3, lbl_80284CE0@l
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    lis r4, lbl_80284CD0@ha
    addi r0, r4, lbl_80284CD0@l
    addi r3, r3, lbl_802EF4E0@l
    stw r5, 0x8(r1)
    stw r0, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lbz r3, 0x4(r23)
    bl fn_80019E24
    mr r22, r3
    lbz r25, 0x1(r23)
    lbz r24, 0x1d(r3)
    lbz r26, 0x0(r23)
    bl fn_8001DDBC
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r25
    mr r4, r26
    mr r6, r24
    bl fn_8002011C
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r23)
    lbz r5, 0x1(r23)
    addi r3, r3, lbl_802CA518@l
    lbz r6, 0x3(r23)
    bl fn_8001EF80
    lbz r0, 0x1d(r22)
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    li r28, 0x0
    mr r25, r28
    extsb r31, r0
    mr r24, r30
    addis r23, r30, 0x1
    b L2bed8
    L2be48:
    mr r27, r25
    mr r26, r24
    slwi r22, r25, 1
    li r29, 0x0
    b L2bebc
    L2be5c:
    lwz r3, 0x4190(r23)
    lhax r0, r3, r22
    cmpw r0, r31
    blt L2beac
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq L2beac
    beq L2be94
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2be98
    L2be94:
    li r4, 0x0
    L2be98:
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2beac:
    addi r27, r27, 0x1
    addi r22, r22, 0x2
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    L2bebc:
    lwz r0, 0x0(r30)
    extsb r3, r29
    cmpw r3, r0
    blt L2be5c
    addi r25, r25, 0x40
    addi r24, r24, 0x40
    addi r28, r28, 0x1
    L2bed8:
    lwz r0, 0x4(r30)
    extsb r3, r28
    cmpw r3, r0
    blt L2be48
    L2bee8:
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002BEFC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284CE0@ha
    stw r0, 0x44(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_80284CC0@ha
    stmw r24, 0x20(r1)
    addi r6, r6, lbl_80284CC0@l
    mr r24, r4
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284CE0@l
    lis r5, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lwz r4, 0xc(r1)
    mr r3, r24
    lbz r27, 0x1d(r24)
    lbz r28, 0x19f(r4)
    lbz r29, 0x19e(r4)
    bl fn_8001DDBC
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r28
    mr r4, r29
    mr r6, r27
    bl fn_8002011C
    lbz r0, 0x1d(r24)
    lis r3, lbl_802CA518@ha
    addi r29, r3, lbl_802CA518@l
    li r27, 0x0
    stw r0, 0x10(r1)
    mr r25, r27
    addis r24, r29, 0x1
    extsb r30, r0
    b L2c010
    L2bfb0:
    mr r26, r25
    slwi r31, r25, 1
    li r28, 0x0
    b L2bff8
    L2bfc0:
    lwz r3, 0x4190(r24)
    lhax r0, r3, r31
    cmpw r0, r30
    blt L2bfec
    lwz r12, 0x8(r1)
    mr r4, r28
    mr r5, r27
    addi r3, r1, 0x8
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2bfec:
    addi r26, r26, 0x1
    addi r31, r31, 0x2
    addi r28, r28, 0x1
    L2bff8:
    lwz r0, 0x0(r29)
    extsb r3, r28
    cmpw r3, r0
    blt L2bfc0
    addi r25, r25, 0x40
    addi r27, r27, 0x1
    L2c010:
    lwz r0, 0x4(r29)
    extsb r3, r27
    cmpw r3, r0
    blt L2bfb0
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002C034(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_80284CE0@ha
    lis r5, lbl_80284E20@ha
    stw r0, 0x44(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_802EF4E0@ha
    addi r6, r6, lbl_80284CE0@l
    stmw r22, 0x18(r1)
    mr r25, r4
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lwz r4, 0xc(r1)
    mr r3, r25
    lbz r22, 0x1d(r25)
    lbz r23, 0x19f(r4)
    lbz r24, 0x19e(r4)
    bl fn_8001DDBC
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r23
    mr r4, r24
    mr r6, r22
    bl fn_8002011C
    lbz r0, 0x1d(r25)
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    li r28, 0x0
    stw r0, 0x10(r1)
    mr r25, r28
    mr r24, r30
    addis r23, r30, 0x1
    extsb r31, r0
    b L2c170
    L2c0e0:
    mr r27, r25
    mr r26, r24
    slwi r22, r25, 1
    li r29, 0x0
    b L2c154
    L2c0f4:
    lwz r3, 0x4190(r23)
    lhax r0, r3, r22
    cmpw r0, r31
    blt L2c144
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq L2c144
    beq L2c12c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c130
    L2c12c:
    li r4, 0x0
    L2c130:
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c144:
    addi r27, r27, 0x1
    addi r22, r22, 0x2
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    L2c154:
    lwz r0, 0x0(r30)
    extsb r3, r29
    cmpw r3, r0
    blt L2c0f4
    addi r25, r25, 0x40
    addi r24, r24, 0x40
    addi r28, r28, 0x1
    L2c170:
    lwz r0, 0x4(r30)
    extsb r3, r28
    cmpw r3, r0
    blt L2c0e0
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002C194(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80284E20@ha
    lis r5, lbl_80284CB0@ha
    stw r0, 0x34(r1)
    addi r0, r6, lbl_80284E20@l
    stmw r27, 0x1c(r1)
    mr r27, r3
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80284CB0@l
    stw r0, 0x8(r1)
    stw r27, 0xc(r1)
    stb r4, 0x10(r1)
    bl fn_8002F728
    lbz r31, 0x19f(r27)
    lis r3, lbl_802CA518@ha
    lbz r30, 0x19e(r27)
    addi r3, r3, lbl_802CA518@l
    extsb r31, r31
    extsb r30, r30
    slwi r28, r31, 6
    add r0, r30, r28
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2c264
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c244
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c248
    L2c244:
    li r4, 0x0
    L2c248:
    cmplwi r4, 0x0
    beq L2c264
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c264:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2c2cc
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c2ac
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c2b0
    L2c2ac:
    li r4, 0x0
    L2c2b0:
    cmplwi r4, 0x0
    beq L2c2cc
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c2cc:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2c338
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c318
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c31c
    L2c318:
    li r4, 0x0
    L2c31c:
    cmplwi r4, 0x0
    beq L2c338
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c338:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2c3a0
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c380
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c384
    L2c380:
    li r4, 0x0
    L2c384:
    cmplwi r4, 0x0
    beq L2c3a0
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c3a0:
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 30, 30
    beq L2c3c4
    lwz r12, 0x8(r1)
    addi r3, r1, 0x8
    lwz r4, 0x194(r27)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c3c4:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002C3D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x190(r4)
    lwz r4, 0x190(r3)
    cmplw r0, r4
    bne L2c440
    bl fn_80093088
    clrlwi. r0, r3, 24
    beq L2c424
    mr r3, r31
    bl fn_80093088
    clrlwi. r0, r3, 24
    bne L2c440
    L2c424:
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L2c440:
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L2c464
    mr r3, r30
    lwz r4, 0x194(r31)
    lwz r12, 0x0(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c464:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002C47C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    addi r30, r5, lbl_802CA518@l
    mr r23, r3
    extsb r26, r4
    addis r27, r30, 0x1
    li r25, 0x0
    li r28, 0x0
    b L2c50c
    L2c4ac:
    mr r29, r28
    slwi r31, r28, 1
    li r24, 0x0
    b L2c4f4
    L2c4bc:
    lwz r3, 0x4190(r27)
    lhax r0, r3, r31
    cmpw r0, r26
    blt L2c4e8
    mr r3, r23
    mr r4, r24
    lwz r12, 0x0(r23)
    mr r5, r25
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2c4e8:
    addi r29, r29, 0x1
    addi r31, r31, 0x2
    addi r24, r24, 0x1
    L2c4f4:
    lwz r0, 0x0(r30)
    extsb r3, r24
    cmpw r3, r0
    blt L2c4bc
    addi r28, r28, 0x40
    addi r25, r25, 0x1
    L2c50c:
    lwz r0, 0x4(r30)
    extsb r3, r25
    cmpw r3, r0
    blt L2c4ac
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002C530(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    addi r31, r5, lbl_802CA518@l
    mr r22, r3
    extsb r25, r4
    mr r27, r31
    li r24, 0x0
    addis r26, r31, 0x1
    li r28, 0x0
    b L2c5f4
    L2c564:
    mr r30, r28
    mr r29, r27
    slwi r21, r28, 1
    li r23, 0x0
    b L2c5d8
    L2c578:
    lwz r3, 0x4190(r26)
    lhax r0, r3, r21
    cmpw r0, r25
    blt L2c5c8
    lbz r3, 0xd(r29)
    cmplwi r3, 0x0
    beq L2c5c8
    beq L2c5b0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c5b4
    L2c5b0:
    li r4, 0x0
    L2c5b4:
    lwz r12, 0x0(r22)
    mr r3, r22
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c5c8:
    addi r30, r30, 0x1
    addi r21, r21, 0x2
    addi r29, r29, 0x1
    addi r23, r23, 0x1
    L2c5d8:
    lwz r0, 0x0(r31)
    extsb r3, r23
    cmpw r3, r0
    blt L2c578
    addi r28, r28, 0x40
    addi r27, r27, 0x40
    addi r24, r24, 0x1
    L2c5f4:
    lwz r0, 0x4(r31)
    extsb r3, r24
    cmpw r3, r0
    blt L2c564
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002C618(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r29, r5
    extsb r31, r29
    mr r27, r3
    subic. r0, r31, 0x1
    mr r28, r4
    blt L2c654
    lwz r12, 0x0(r3)
    extsb r5, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2c654:
    lis r3, lbl_802CA518@ha
    extsb r30, r28
    lwz r0, lbl_802CA518@l(r3)
    addi r4, r30, 0x1
    cmpw r4, r0
    bge L2c688
    mr r3, r27
    mr r5, r29
    lwz r12, 0x0(r27)
    extsb r4, r4
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2c688:
    lis r3, lbl_802CA518@ha
    addi r5, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    lwz r0, 0x4(r3)
    cmpw r5, r0
    bge L2c6bc
    mr r3, r27
    mr r4, r28
    lwz r12, 0x0(r27)
    extsb r5, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2c6bc:
    subic. r0, r30, 0x1
    blt L2c6e0
    mr r3, r27
    mr r5, r29
    lwz r12, 0x0(r27)
    extsb r4, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L2c6e0:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002C6F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    extsb r31, r5
    extsb r30, r4
    lis r5, lbl_802CA518@ha
    slwi r28, r31, 6
    mr r27, r3
    add r0, r30, r28
    addi r3, r5, lbl_802CA518@l
    slwi r0, r0, 1
    add r29, r3, r0
    lhz r0, 0x408e(r29)
    addi r29, r29, 0x408e
    rlwinm. r0, r0, 0, 28, 28
    beq L2c790
    subi r0, r31, 0x1
    add r3, r3, r30
    extsb r0, r0
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c770
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c774
    L2c770:
    li r4, 0x0
    L2c774:
    cmplwi r4, 0x0
    beq L2c790
    lwz r12, 0x0(r27)
    mr r3, r27
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c790:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L2c7f8
    addi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c7d8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c7dc
    L2c7d8:
    li r4, 0x0
    L2c7dc:
    cmplwi r4, 0x0
    beq L2c7f8
    lwz r12, 0x0(r27)
    mr r3, r27
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c7f8:
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L2c864
    addi r0, r31, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r3, r3, r30
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c844
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c848
    L2c844:
    li r4, 0x0
    L2c848:
    cmplwi r4, 0x0
    beq L2c864
    lwz r12, 0x0(r27)
    mr r3, r27
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c864:
    lhz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    beq L2c8cc
    subi r0, r30, 0x1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    add r0, r3, r0
    add r3, r0, r28
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2c8ac
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L2c8b0
    L2c8ac:
    li r4, 0x0
    L2c8b0:
    cmplwi r4, 0x0
    beq L2c8cc
    lwz r12, 0x0(r27)
    mr r3, r27
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L2c8cc:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
