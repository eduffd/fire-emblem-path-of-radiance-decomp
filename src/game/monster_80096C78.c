/* game/monster_80096C78.c head-band conversion (FIED-22 wave-27 lane Q93,
   COORDINATION row FIED-22-Q93).
   Head range .text 0x80096C78-0x80097740 (2,760B, 8 fns / 690 instructions /
   71 local .L_ labels) of the former game/monster_80096C78.s unit. The two
   addic.-bearing functions fn_80097740 (560B, 0x80097740-0x80097970) and
   fn_80097AB4 (1,504B, 0x80097AB4-0x80098094) stay asm in
   game/monster_80097740.s and game/monster_80097AB4.s; the 3-fn dance-free
   band 0x80097970-0x80097AB4 (324B) is game/80097970_band.c. The carve wall
   is the mwcc assembler operand type 'i' on addic/addic. (table entries
   `=r,r,i;+X` / `=r,r,+i;+X=Z`): any symbol operand terminates in "illegal
   object reference in constant expression", so a transcribed addic. cannot
   carry its R_PPC_ADDR16_LO relocation (reference reloc for lbl_803120C0)
   and objdiff marks the enclosing functions unmatched (see DECISIONS Q93
   rows). Every fn here is a nofralloc register-asm function (ptmf.c row-199
   recipe; rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. The unit's dance-bearing
   fn_800975C4 (2 lis 0x4330 + 2 xoris 0x8000 stack-packs, 2 bias lfd reads,
   4 fsubs, 2 fadds, 4 fcmpo) transcribes verbatim per the Q4/Q8/Q48-Q76
   precedent chain (monster_80135084 row 2370 / gutil_80068550 row 2371
   newest; standing order 22 dissolved). The 2 bias lfd sites spell the anchor
   form lbl_803697C4+4(r0) with lbl_803697C4 declared float per symbols.txt
   (row 1609 / monster_800B6B94.c recipe): R_PPC_EMB_SDA21 +4 reaches the
   tree-owned .sdata2 word 0x803697C8 granted to monster_8009822C.c,
   byte-identical to the .s; the 2 lbl_803697BC clamp lfs sites spell extern
   float; the lone lbl_80367500 read spells extern int .sbss - 5 sda21 sites
   total, so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 9 lis/addi @ha/@l pairs (18 sites) over lbl_80330EAC (6),
   lbl_803120C0 (2), jumptable_80289B20 (1) keep their @ha/@l relocs verbatim
   on array externs (rows 2185/2198). The 1 mtctr/bctr jumptable dispatch
   (fn_800973F0) transcribes free (row 2236); no counted loops, no psq, no cr
   sites, no filler branches (48 00 00 04), no lwzu/stmw in this head range.
   The 6 bl sites over 2 targets (in-unit fn_800973F0) go extern void decls.
   All 71 local .L_ labels are defined in-unit and spell L + last-5-hex.
*/

extern void fn_8001CB64(...);
extern void fn_800973F0(...);

extern unsigned char jumptable_80289B20[];
extern unsigned char lbl_803120C0[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367500;
extern float lbl_803697BC;
extern float lbl_803697C4;

asm void fn_80096C78(...) {
    nofralloc
    lis r5, lbl_80330EAC@ha
    extsh r4, r3
    addi r5, r5, lbl_80330EAC@l
    li r7, 0x0
    addi r6, r5, 0x8a0
    addi r0, r4, 0x1
    lha r5, 0x8a0(r5)
    sth r3, 0x0(r6)
    sth r0, 0x0(r6)
    L96c9c:
    lha r0, 0x0(r6)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r6, r0
    cmpwi r0, 0x3d
    beq L96d44
    bge L96cfc
    cmpwi r0, 0x23
    beq L96d34
    bge L96cdc
    cmpwi r0, 0x0
    beq L96d44
    blt L96d34
    cmpwi r0, 0x20
    bge L96d44
    b L96d34
    L96cdc:
    cmpwi r0, 0x37
    bge L96cf0
    cmpwi r0, 0x25
    bge L96d34
    b L96d44
    L96cf0:
    cmpwi r0, 0x3a
    bge L96d34
    b L96d44
    L96cfc:
    cmpwi r0, 0x48
    beq L96d44
    bge L96d1c
    cmpwi r0, 0x43
    bge L96d34
    cmpwi r0, 0x3f
    bge L96d44
    b L96d34
    L96d1c:
    cmpwi r0, 0x53
    bge L96d34
    cmpwi r0, 0x50
    bge L96d30
    b L96d34
    L96d30:
    addi r7, r7, 0x1
    L96d34:
    lha r3, 0x0(r6)
    addi r0, r3, 0x1
    sth r0, 0x0(r6)
    b L96c9c
    L96d44:
    li r0, 0x2
    srawi r4, r7, 31
    srwi r3, r0, 31
    sth r5, 0x0(r6)
    subfc r0, r0, r7
    adde r0, r4, r3
    clrlwi r3, r0, 24
    blr
}

asm void fn_80096D64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_80367500(r0)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L96d8c
    li r31, 0x0
    b L96da0
    L96d8c:
    addi r31, r3, 0x28c
    lwz r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L96da0
    li r31, 0x0
    L96da0:
    cmplwi r31, 0x0
    beq L96ed4
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96de0
    li r3, 0x1
    b L96ed8
    L96de0:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x8
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96e18
    li r3, 0x2
    b L96ed8
    L96e18:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x80
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96e50
    li r3, 0x1
    b L96ed8
    L96e50:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xca8(r3)
    cmpwi r0, 0x1
    ble L96ed4
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x40
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96e9c
    li r3, 0x1
    b L96ed8
    L96e9c:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x40
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96ed4
    li r3, 0x3
    b L96ed8
    L96ed4:
    li r3, 0x0
    L96ed8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80096EEC(...) {
    nofralloc
    rlwinm. r0, r4, 0, 18, 18
    li r5, 0x0
    beq L96f08
    slwi r0, r5, 2
    li r5, 0x2000
    stwx r5, r3, r0
    li r5, 0x1
    L96f08:
    rlwinm. r0, r4, 0, 17, 17
    beq L96f20
    slwi r0, r5, 2
    li r6, 0x4000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96f20:
    rlwinm. r0, r4, 0, 20, 20
    beq L96f38
    slwi r0, r5, 2
    li r6, 0x800
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96f38:
    rlwinm. r0, r4, 0, 16, 16
    beq L96f54
    lis r6, 0x1
    slwi r0, r5, 2
    addi r6, r6, -0x8000
    addi r5, r5, 0x1
    stwx r6, r3, r0
    L96f54:
    rlwinm. r0, r4, 0, 15, 15
    beq L96f6c
    slwi r0, r5, 2
    lis r6, 0x1
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96f6c:
    rlwinm. r0, r4, 0, 19, 19
    beq L96f84
    slwi r0, r5, 2
    li r6, 0x1000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96f84:
    rlwinm. r0, r4, 0, 22, 22
    beq L96f9c
    slwi r0, r5, 2
    li r6, 0x200
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96f9c:
    rlwinm. r0, r4, 0, 23, 23
    beq L96fb4
    slwi r0, r5, 2
    li r6, 0x100
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96fb4:
    rlwinm. r0, r4, 0, 21, 21
    beq L96fcc
    slwi r0, r5, 2
    li r6, 0x400
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96fcc:
    rlwinm. r0, r4, 0, 30, 30
    beq L96fe4
    slwi r0, r5, 2
    li r6, 0x2
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L96fe4:
    rlwinm. r0, r4, 0, 5, 5
    beq L97000
    slwi r0, r5, 2
    lis r6, 0x400
    stwx r6, r3, r0
    addi r5, r5, 0x1
    b L97030
    L97000:
    rlwinm. r0, r4, 0, 3, 3
    beq L97018
    slwi r0, r5, 2
    lis r6, 0x1000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L97018:
    rlwinm. r0, r4, 0, 2, 2
    beq L97030
    slwi r0, r5, 2
    lis r6, 0x2000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L97030:
    rlwinm. r0, r4, 0, 4, 4
    beq L97048
    slwi r0, r5, 2
    lis r6, 0x800
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L97048:
    rlwinm. r0, r4, 0, 1, 1
    beq L97060
    slwi r0, r5, 2
    lis r6, 0x4000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L97060:
    clrrwi. r0, r4, 31
    beq L97078
    slwi r0, r5, 2
    lis r6, 0x8000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L97078:
    rlwinm. r0, r4, 0, 6, 6
    beq L97090
    slwi r0, r5, 2
    lis r6, 0x200
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L97090:
    rlwinm. r0, r4, 0, 7, 7
    beq L970a8
    slwi r0, r5, 2
    lis r6, 0x100
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L970a8:
    rlwinm. r0, r4, 0, 8, 8
    beq L970c0
    slwi r0, r5, 2
    lis r4, 0x80
    stwx r4, r3, r0
    addi r5, r5, 0x1
    L970c0:
    mr r3, r5
    blr
}

asm void fn_800970C8(...) {
    nofralloc
    lis r5, lbl_80330EAC@ha
    extsh r4, r3
    addi r5, r5, lbl_80330EAC@l
    li r6, -0x1
    addi r7, r5, 0x8a0
    addi r0, r4, 0x1
    lha r4, 0x8a0(r5)
    sth r3, 0x8a0(r5)
    sth r0, 0x8a0(r5)
    L970ec:
    lha r5, 0x0(r7)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r7, r0
    cmpwi r0, 0x23
    beq L9714c
    bge L97120
    cmpwi r0, 0x0
    beq L9713c
    blt L9714c
    cmpwi r0, 0x20
    bge L9715c
    b L9714c
    L97120:
    cmpwi r0, 0x50
    bge L97134
    cmpwi r0, 0x25
    bge L9714c
    b L9715c
    L97134:
    cmpwi r0, 0x53
    bge L9714c
    L9713c:
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r6, r7, r0
    b L9715c
    L9714c:
    lha r3, 0x0(r7)
    addi r0, r3, 0x1
    sth r0, 0x0(r7)
    b L970ec
    L9715c:
    sth r4, 0x0(r7)
    mr r3, r6
    blr
}

asm void fn_80097168(...) {
    nofralloc
    lis r5, lbl_80330EAC@ha
    extsh r4, r3
    addi r5, r5, lbl_80330EAC@l
    li r6, 0x0
    addi r0, r4, 0x1
    lhau r4, 0x8a0(r5)
    sth r3, 0x0(r5)
    sth r0, 0x0(r5)
    L97188:
    lha r0, 0x0(r5)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x23
    beq L971dc
    bge L971bc
    cmpwi r0, 0x0
    beq L971ec
    blt L971dc
    cmpwi r0, 0x20
    bge L971ec
    b L971dc
    L971bc:
    cmpwi r0, 0x50
    bge L971d0
    cmpwi r0, 0x25
    bge L971dc
    b L971ec
    L971d0:
    cmpwi r0, 0x53
    bge L971dc
    addi r6, r6, 0x1
    L971dc:
    lha r3, 0x0(r5)
    addi r0, r3, 0x1
    sth r0, 0x0(r5)
    b L97188
    L971ec:
    sth r4, 0x0(r5)
    mr r3, r6
    blr
}

asm void fn_800971F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_80330EAC@l
    li r4, 0x0
    addi r30, r3, 0x8a0
    stw r4, 0x8(r1)
    lha r31, 0x0(r30)
    extsh r3, r29
    addi r0, r3, 0x1
    sth r29, 0x0(r30)
    sth r0, 0x0(r30)
    L9723c:
    lha r4, 0x0(r30)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x23
    beq L972d8
    bge L97288
    cmpwi r0, 0x9
    beq L972b4
    bge L97270
    cmpwi r0, 0x0
    beq L972fc
    b L972d8
    L97270:
    cmpwi r0, 0x15
    beq L972b4
    blt L972d8
    cmpwi r0, 0x20
    bge L972fc
    b L972d8
    L97288:
    cmpwi r0, 0x53
    beq L972d8
    bge L972a8
    cmpwi r0, 0x50
    bge L972fc
    cmpwi r0, 0x25
    bge L972d8
    b L972fc
    L972a8:
    cmpwi r0, 0x55
    bge L972d8
    b L972fc
    L972b4:
    slwi r3, r4, 2
    addi r0, r3, 0x6
    lhax r0, r30, r0
    extsb. r0, r0
    bne L972ec
    lwz r0, 0x8(r1)
    oris r0, r0, 0x2
    stw r0, 0x8(r1)
    b L972ec
    L972d8:
    slwi r4, r4, 2
    addi r3, r1, 0x8
    addi r0, r4, 0x4
    lbzx r4, r30, r0
    bl fn_800973F0
    L972ec:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L9723c
    L972fc:
    lis r3, 0x1000
    lwz r4, 0x8(r1)
    addi r0, r3, 0x4
    sth r31, 0x0(r30)
    and. r0, r4, r0
    beq L973d0
    extsh r3, r29
    sth r29, 0x0(r30)
    addi r0, r3, 0x1
    li r4, 0x0
    sth r0, 0x0(r30)
    L97328:
    lha r5, 0x0(r30)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x20
    bge L97364
    cmpwi r0, 0x9
    beq L97390
    bge L97358
    cmpwi r0, 0x0
    beq L973b8
    b L973a8
    L97358:
    cmpwi r0, 0x15
    beq L97390
    b L973a8
    L97364:
    cmpwi r0, 0x24
    beq L973b8
    bge L9737c
    cmpwi r0, 0x23
    bge L973a8
    b L973b8
    L9737c:
    cmpwi r0, 0x53
    bge L973a8
    cmpwi r0, 0x50
    bge L973b8
    b L973a8
    L97390:
    slwi r3, r5, 2
    addi r0, r3, 0x6
    lhax r0, r30, r0
    extsb. r0, r0
    ble L973a8
    li r4, 0x1
    L973a8:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97328
    L973b8:
    clrlwi. r0, r4, 24
    sth r31, 0x0(r30)
    beq L973d0
    lwz r0, 0x8(r1)
    ori r0, r0, 0x1
    stw r0, 0x8(r1)
    L973d0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r3, 0x8(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800973F0(...) {
    nofralloc
    subi r0, r4, 0xa
    cmplwi r0, 0x45
    bgtlr
    lis r4, jumptable_80289B20@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80289B20@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x800
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x1000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x2000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x200
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x400
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x100
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x8000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x40
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x80
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x80
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x8
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x10
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x20
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x2
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x4
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x40
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x100
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x200
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x400
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x4000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x2000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x8000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x1
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x800
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x1000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4
    stw r0, 0x0(r3)
    blr
}

asm void fn_800975C4(...) {
    nofralloc
    lis r4, lbl_80330EAC@ha
    stwu r1, -0x20(r1)
    addi r4, r4, lbl_80330EAC@l
    cmpwi r3, 0x0
    lha r6, 0x8a0(r4)
    addi r7, r4, 0x8a0
    blt L975e4
    sth r3, 0x0(r7)
    L975e4:
    lha r4, 0x0(r7)
    lis r3, lbl_803120C0@ha
    addi r5, r3, lbl_803120C0@l
    addi r0, r4, 0x1
    sth r0, 0x0(r7)
    L975f8:
    lha r0, 0x0(r7)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r7, r0
    cmpwi r0, 0x15
    beq L976b8
    bge L9762c
    cmpwi r0, 0x9
    beq L97640
    bge L97724
    cmpwi r0, 0x0
    beq L97734
    b L97724
    L9762c:
    cmpwi r0, 0x53
    bge L97724
    cmpwi r0, 0x50
    bge L97734
    b L97724
    L97640:
    addi r3, r3, 0x6
    lis r0, 0x4330
    lhax r3, r7, r3
    lis r4, lbl_803120C0@ha
    addi r4, r4, lbl_803120C0@l
    stw r0, 0x10(r1)
    extsb r3, r3
    lfd f3, lbl_803697C4+4(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfs f1, 0x10(r4)
    stw r3, 0x14(r1)
    lfs f4, 0x8(r4)
    lfd f0, 0x10(r1)
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    lfd f2, 0x8(r1)
    fadds f0, f1, f0
    fsubs f1, f2, f3
    fcmpo cr0, f0, f4
    stfs f0, 0x10(r4)
    stfs f1, 0xc(r4)
    ble L976a0
    stfs f4, 0x10(r4)
    L976a0:
    lfs f1, 0x10(r4)
    lfs f0, lbl_803697BC(r0)
    fcmpo cr0, f1, f0
    bge L97724
    stfs f0, 0x10(r4)
    b L97724
    L976b8:
    addi r3, r3, 0x6
    lis r0, 0x4330
    lhax r3, r7, r3
    stw r0, 0x8(r1)
    extsb r3, r3
    lfd f3, lbl_803697C4+4(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfs f1, 0x24(r5)
    stw r3, 0xc(r1)
    lfs f4, 0x1c(r5)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f0, f0, f3
    lfd f2, 0x10(r1)
    fadds f0, f1, f0
    fsubs f1, f2, f3
    fcmpo cr0, f0, f4
    stfs f0, 0x24(r5)
    stfs f1, 0x20(r5)
    ble L97710
    stfs f4, 0x24(r5)
    L97710:
    lfs f1, 0x24(r5)
    lfs f0, lbl_803697BC(r0)
    fcmpo cr0, f1, f0
    bge L97724
    stfs f0, 0x24(r5)
    L97724:
    lha r3, 0x0(r7)
    addi r0, r3, 0x1
    sth r0, 0x0(r7)
    b L975f8
    L97734:
    sth r6, 0x0(r7)
    addi r1, r1, 0x20
    blr
}
