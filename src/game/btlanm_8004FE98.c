/* game/btlanm_8004FE98.s whole-unit conversion (lane fied22-q40).
   .text 0x8004FE98-0x80050BA8, 6 fns / 3344B (fn_8004FE98 0x3D0 /
   fn_80050268 0x294 / fn_800504FC 0x1E4 / fn_800506E0 0x1E4 /
   fn_800508C4 0x1F4 / fn_80050AB8 0xF0; sizes per symbols.txt). Every fn is
   a nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2176/2185/2189/2211 exemplars) transcribed verbatim from the DOL
   slice in written DOL order: prologue, body, epilogue, blr -- the scheduler
   never runs over asm-function bodies. 836 instructions (= 3344/4), 102
   branch labels, zero float ops, zero mtctr/bctrl/bctr, zero jumptables,
   zero psq.

   The lone sda21 read (fn_80050268 at 0x800504D4, lwz r29,
   lbl_80366DC8@sda21(r0)) goes named-external as a scalar extern:
   lbl_80366DC8 is the undefined .sdata word in the unclaimed
   0x80366DA0-0x803670D8 gap; the row-2211 retirement holds (an undefined
   .sdata word needs no tree definition; monster_800F2E70.c reads lbl_80366E6C
   in the same gap as a bare scalar extern, all green), and same-family
   precedent btlanm_8004C148.c:56/392 spells it exactly so (extern int +
   lbl_80366DC8(r0)). All 43 lis@ha/addi@l pairs spell verbatim on the .rodata
   string extern lbl_8026AB18 (char[], family spelling; defined as the "-"
   string at data_80267B60_rodata.s:3621). The 43 displacement addis are
   exactly 7x0x52 + 18x0x53 + 6x0x5F + 6x0x64 + 6x0x67, indexing packed
   sibling strings in the same band's lbl_8026AB35 object (verified against
   its .4byte words: empty string, "AID_DUMMY_N", "%s%s", "%s", a Shift-JIS
   message). 18 crclr cr1eq spell crxor 6,6,6; 102 .L_ branch labels
   drop the dot-underscore (family form L8004FECC, btlanm_8004FA88_band.c
   precedent). The TU emits no .sdata/.sdata2 of its own, shifts no pool,
   needs no home grant. */

extern void btlanm_tex_path(...);
extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000D354(...);
extern void fn_80037D54(...);
extern void fn_8004ABD4(...);
extern void fn_8004AFB4(...);
extern void fn_8004AFD4(...);
extern void fn_8004B158(...);
extern void fn_8004B1A0(...);
extern void fn_8005C144(...);
extern void fn_8005F434(...);
extern void fn_8005F5B4(...);
extern void fn_8005FA14(...);
extern void fn_80105BC0(...);
extern void sprintf(...);

extern char lbl_8026AB18[];
extern int lbl_80366DC8;

asm void fn_8004FE98(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r31, r3
    mr r29, r4
    lbz r0, 0x3(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L80050254
    lbz r28, 0x16c(r31)
    extsb. r28, r28
    blt L8004FECC
    b L8004FEDC
    L8004FECC:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r28, r3
    L8004FEDC:
    lbz r0, 0x3(r31)
    lwz r27, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004FF08
    lwz r3, 0xc(r27)
    cmplwi r3, 0x0
    beq L8004FF00
    bl fn_8000D354
    b L8004FF04
    L8004FF00:
    li r3, 0x0
    L8004FF04:
    mr r27, r3
    L8004FF08:
    addi r3, r31, 0x1bc
    li r30, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FF3C
    addi r3, r27, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FF54
    li r30, 0x1
    b L8004FF54
    L8004FF3C:
    addi r3, r27, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FF54
    li r30, 0x1
    L8004FF54:
    lwz r3, 0x188(r31)
    slwi r0, r30, 2
    add r3, r3, r0
    lwz r30, 0x5c(r3)
    cmplwi r30, 0x0
    bne L8004FF70
    lwz r30, 0x18(r27)
    L8004FF70:
    cmplwi r30, 0x0
    bne L8004FF8C
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r30, r3, 0x52
    L8004FF8C:
    cmplwi r30, 0x0
    beq L8004FFA0
    lbz r0, 0x0(r30)
    extsb. r0, r0
    bne L8004FFB4
    L8004FFA0:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8005006C
    L8004FFB4:
    mr r3, r28
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r30
    addi r3, r1, 0x28
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_8000D354
    mr. r28, r3
    bne L80050008
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8005006C
    L80050008:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x28
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L80050068
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x28
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8005006C
    L80050068:
    mr r3, r28
    L8005006C:
    stw r3, 0x17c(r31)
    addi r30, r31, 0x1c
    lbz r3, 0x16c(r31)
    extsb. r3, r3
    blt L80050084
    b L80050094
    L80050084:
    mr r3, r31
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    L80050094:
    lbz r0, 0x3(r31)
    mr r28, r3
    lwz r26, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L800500C4
    lwz r3, 0xc(r26)
    cmplwi r3, 0x0
    beq L800500BC
    bl fn_8000D354
    b L800500C0
    L800500BC:
    li r3, 0x0
    L800500C0:
    mr r26, r3
    L800500C4:
    addi r3, r31, 0x1bc
    li r27, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L800500F8
    addi r3, r26, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050110
    li r27, 0x1
    b L80050110
    L800500F8:
    addi r3, r26, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050110
    li r27, 0x1
    L80050110:
    lwz r3, 0x188(r31)
    slwi r0, r27, 2
    add r3, r3, r0
    lwz r27, 0x5c(r3)
    cmplwi r27, 0x0
    bne L8005012C
    lwz r27, 0x18(r26)
    L8005012C:
    cmplwi r27, 0x0
    bne L80050148
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r27, r3, 0x52
    L80050148:
    cmplwi r27, 0x0
    beq L8005015C
    lbz r0, 0x0(r27)
    extsb. r0, r0
    bne L80050170
    L8005015C:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L80050228
    L80050170:
    mr r3, r28
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r27
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r28, r3
    bne L800501C4
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L80050228
    L800501C4:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L80050224
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L80050228
    L80050224:
    mr r3, r28
    L80050228:
    mr r4, r29
    bl fn_8004AFD4
    mr. r28, r3
    beq L80050254
    mr r3, r30
    li r4, 0x1
    bl fn_8005FA14
    mr r3, r30
    mr r4, r28
    bl fn_8005F5B4
    stb r29, 0x2(r31)
    L80050254:
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80050268(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x3(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L800504E8
    lbz r29, 0x16c(r31)
    addi r30, r31, 0x1c
    extsb. r29, r29
    blt L8005029C
    b L800502AC
    L8005029C:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r29, r3
    L800502AC:
    lbz r0, 0x3(r31)
    lwz r27, 0x18c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L800502D8
    lwz r3, 0xc(r27)
    cmplwi r3, 0x0
    beq L800502D0
    bl fn_8000D354
    b L800502D4
    L800502D0:
    li r3, 0x0
    L800502D4:
    mr r27, r3
    L800502D8:
    addi r3, r31, 0x1bc
    li r28, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8005030C
    addi r3, r27, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050324
    li r28, 0x1
    b L80050324
    L8005030C:
    addi r3, r27, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050324
    li r28, 0x1
    L80050324:
    lwz r3, 0x188(r31)
    slwi r0, r28, 2
    add r3, r3, r0
    lwz r28, 0x5c(r3)
    cmplwi r28, 0x0
    bne L80050340
    lwz r28, 0x18(r27)
    L80050340:
    cmplwi r28, 0x0
    bne L8005035C
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r28, r3, 0x52
    L8005035C:
    cmplwi r28, 0x0
    beq L80050370
    lbz r0, 0x0(r28)
    extsb. r0, r0
    bne L80050384
    L80050370:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8005043C
    L80050384:
    mr r3, r29
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r29, r3
    bne L800503D8
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8005043C
    L800503D8:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L80050438
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8005043C
    L80050438:
    mr r3, r29
    L8005043C:
    lwz r4, 0x190(r31)
    lbz r0, 0x8(r4)
    cmpwi r0, 0x2
    beq L8005048C
    bge L80050460
    cmpwi r0, 0x0
    beq L8005046C
    bge L8005047C
    b L800504AC
    L80050460:
    cmpwi r0, 0x4
    bge L800504AC
    b L8005049C
    L8005046C:
    li r4, 0x0
    bl btlanm_tex_path
    mr r29, r3
    b L800504B8
    L8005047C:
    li r4, 0x1
    bl btlanm_tex_path
    mr r29, r3
    b L800504B8
    L8005048C:
    li r4, 0x2
    bl btlanm_tex_path
    mr r29, r3
    b L800504B8
    L8005049C:
    li r4, 0x3
    bl btlanm_tex_path
    mr r29, r3
    b L800504B8
    L800504AC:
    li r4, 0x0
    bl btlanm_tex_path
    mr r29, r3
    L800504B8:
    cmplwi r29, 0x0
    beq L800504D4
    mr r3, r29
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L800504D8
    L800504D4:
    lwz r29, lbl_80366DC8(r0)
    L800504D8:
    mr r3, r30
    mr r4, r29
    li r5, 0x8
    bl fn_8005F434
    L800504E8:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800504FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r27, r3
    mr r31, r4
    lbz r30, 0x16c(r3)
    extsb. r30, r30
    blt L80050524
    b L80050534
    L80050524:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r30, r3
    L80050534:
    lbz r0, 0x3(r27)
    lwz r28, 0x18c(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L80050560
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq L80050558
    bl fn_8000D354
    b L8005055C
    L80050558:
    li r3, 0x0
    L8005055C:
    mr r28, r3
    L80050560:
    addi r3, r27, 0x1bc
    li r29, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050594
    addi r3, r28, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L800505AC
    li r29, 0x1
    b L800505AC
    L80050594:
    addi r3, r28, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L800505AC
    li r29, 0x1
    L800505AC:
    lwz r3, 0x188(r27)
    slwi r0, r29, 2
    add r3, r3, r0
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    bne L800505C8
    lwz r29, 0x18(r28)
    L800505C8:
    cmplwi r29, 0x0
    bne L800505E4
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r29, r3, 0x52
    L800505E4:
    cmplwi r29, 0x0
    beq L800505F8
    lbz r0, 0x0(r29)
    extsb. r0, r0
    bne L8005060C
    L800505F8:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L800506C4
    L8005060C:
    mr r3, r30
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r30, r3
    bne L80050660
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L800506C4
    L80050660:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L800506C0
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L800506C4
    L800506C0:
    mr r3, r30
    L800506C4:
    mr r4, r31
    bl fn_8004AFB4
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800506E0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r27, r3
    mr r31, r4
    lbz r30, 0x16c(r3)
    extsb. r30, r30
    blt L80050708
    b L80050718
    L80050708:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r30, r3
    L80050718:
    lbz r0, 0x3(r27)
    lwz r28, 0x18c(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L80050744
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq L8005073C
    bl fn_8000D354
    b L80050740
    L8005073C:
    li r3, 0x0
    L80050740:
    mr r28, r3
    L80050744:
    addi r3, r27, 0x1bc
    li r29, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050778
    addi r3, r28, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050790
    li r29, 0x1
    b L80050790
    L80050778:
    addi r3, r28, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050790
    li r29, 0x1
    L80050790:
    lwz r3, 0x188(r27)
    slwi r0, r29, 2
    add r3, r3, r0
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    bne L800507AC
    lwz r29, 0x18(r28)
    L800507AC:
    cmplwi r29, 0x0
    bne L800507C8
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r29, r3, 0x52
    L800507C8:
    cmplwi r29, 0x0
    beq L800507DC
    lbz r0, 0x0(r29)
    extsb. r0, r0
    bne L800507F0
    L800507DC:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L800508A8
    L800507F0:
    mr r3, r30
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r30, r3
    bne L80050844
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L800508A8
    L80050844:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L800508A4
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L800508A8
    L800508A4:
    mr r3, r30
    L800508A8:
    mr r4, r31
    bl fn_8004AFD4
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800508C4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r28, r3
    lbz r4, 0x16c(r3)
    extsb. r4, r4
    blt L800508F4
    b L80050904
    L800508F4:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r4, r3
    L80050904:
    lbz r0, 0x3(r28)
    mr r31, r4
    lwz r29, 0x18c(r28)
    rlwinm. r0, r0, 0, 29, 29
    beq L80050934
    lwz r3, 0xc(r29)
    cmplwi r3, 0x0
    beq L8005092C
    bl fn_8000D354
    b L80050930
    L8005092C:
    li r3, 0x0
    L80050930:
    mr r29, r3
    L80050934:
    addi r3, r28, 0x1bc
    li r30, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050968
    addi r3, r29, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050980
    li r30, 0x1
    b L80050980
    L80050968:
    addi r3, r29, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050980
    li r30, 0x1
    L80050980:
    lwz r3, 0x188(r28)
    slwi r0, r30, 2
    add r3, r3, r0
    lwz r30, 0x5c(r3)
    cmplwi r30, 0x0
    bne L8005099C
    lwz r30, 0x18(r29)
    L8005099C:
    cmplwi r30, 0x0
    bne L800509B8
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r30, r3, 0x52
    L800509B8:
    cmplwi r30, 0x0
    beq L800509CC
    lbz r0, 0x0(r30)
    extsb. r0, r0
    bne L800509E0
    L800509CC:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L80050A98
    L800509E0:
    mr r3, r31
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r30
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r29, r3
    bne L80050A34
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L80050A98
    L80050A34:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L80050A94
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L80050A98
    L80050A94:
    mr r3, r29
    L80050A98:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80050AB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x3(r3)
    lwz r3, 0x18c(r3)
    rlwinm. r0, r0, 0, 29, 29
    mr r31, r3
    beq L80050B04
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L80050AFC
    bl fn_8000D354
    b L80050B00
    L80050AFC:
    li r3, 0x0
    L80050B00:
    mr r31, r3
    L80050B04:
    addi r3, r29, 0x1bc
    li r30, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050B38
    addi r3, r31, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050B50
    li r30, 0x1
    b L80050B50
    L80050B38:
    addi r3, r31, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80050B50
    li r30, 0x1
    L80050B50:
    lwz r3, 0x188(r29)
    slwi r0, r30, 2
    add r3, r3, r0
    lwz r0, 0x5c(r3)
    cmplwi r0, 0x0
    mr r3, r0
    bne L80050B70
    lwz r3, 0x18(r31)
    L80050B70:
    cmplwi r3, 0x0
    bne L80050B8C
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x52
    L80050B8C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
