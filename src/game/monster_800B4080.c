/* game/monster_800B4080.s whole-unit conversion (lane FIED-22-Q172).
   .text 0x800B4080-0x800B4794, 3 fns / 1,812B (0x714). Every fn is a
   nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Dance census: 0
   fsubs -- dance-free pool; the lone oris 0x8000 (0x800B42D4, DMA
   address bit set) is a plain register op, and no dance site is carved
   to a .s band. The 13 sda21 sites (2 lwz + 8 lfs + 1 lwz + 1 stb +
   1 lbz) all take the (r0) form and go named-external as width-typed
   scalars: lbl_80369CA8/CAC int (function-pointer words defined in
   game/data_80369C90.c), lbl_80369CB0/CD8/CDC/CE0/CE4/CE8/CEC float
   (data_80369C90.c / data_80369CC8.c), lbl_8036780C int and
   lbl_80367810 unsigned char (.sbss) -- read, not re-cut; this TU
   emits no .sdata2 of its own, shifts no pool, needs no home grant.
   The 9 lis@ha/addi@l pairs on array externs (lbl_80317338 /
   lbl_80312BD0 / lbl_8026EB70 x6 / lbl_80313020) and the 7 fn-address
   pairs (fn_80263C94 x2 / fn_80264F74 x2 / fn_800AEB90 / fn_800B4794 /
   fn_800B47F0) read extern decls (row 2185 rule). One crclr cr1eq
   (0x800B42FC) spelled crxor 6, 6, 6 (row 2175). One mtctr/bdnz pair
   (0x800B4418/0x800B44E8) transcribed free; 11 b-self hang loops
   verbatim; no bctrl, no jumptable, no lwzu, no li-immediate label
   sites, no psq. */

extern void AIInit(...);
extern void AIRegisterDMACallback(...);
extern void AIGetDMALength(...);
extern void AIGetDMAStartAddr(...);
extern void ARAlloc(...);
extern void ARGetBaseAddress(...);
extern void ARInit(...);
extern void ARQFlushQueue(...);
extern void ARQInit(...);
extern void ARQPostRequest(...);
extern void DCInvalidateRange(...);
extern void memset(...);
extern void OSReport(...);
extern void OSCancelThread(...);
extern void OSCreateThread(...);
extern void OSResumeThread(...);
extern void OSSetSaveRegion(...);
extern void fn_8005E0F0(...);
extern void fn_800AEB90(...);
extern void fn_800AF0B4(...);
extern void fn_800B22D8(...);
extern void fn_800B4794(...);
extern void fn_800B47F0(...);
extern void fn_800C4638(...);
extern void fn_8024B714(...);
extern void fn_8024B7DC(...);
extern void fn_8024B8EC(...);
extern void fn_8024B94C(...);
extern void fn_8024BA38(...);
extern void fn_8024CE1C(...);
extern void fn_8025EC48(...);
extern void fn_802624DC(...);
extern void fn_80263830(...);
extern void fn_80263C94(...);
extern void fn_80263CF0(...);
extern void fn_80264B7C(...);
extern void fn_80264F74(...);
extern void fn_80265230(...);

extern char lbl_8026EB70[];
extern char lbl_80312BD0[];
extern char lbl_80313020[];
extern char lbl_80317338[];
extern int lbl_8036780C;
extern unsigned char lbl_80367810;
extern int lbl_80369CA8;
extern int lbl_80369CAC;
extern float lbl_80369CB0;
extern float lbl_80369CD8;
extern float lbl_80369CDC;
extern float lbl_80369CE0;
extern float lbl_80369CE4;
extern float lbl_80369CE8;
extern float lbl_80369CEC;

asm void fn_800B4080(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    bl fn_800B22D8
    lis r3, lbl_80317338@ha
    li r29, 0x0
    addi r30, r3, lbl_80317338@l
    lwz r28, 0xf4(r30)
    mr r31, r29
    L800B40A8:
    lhz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq L800B4100
    lbz r3, 0x9(r28)
    addi r0, r31, 0xc
    addi r3, r3, 0x1
    stb r3, 0x9(r28)
    lwz r3, 0xf4(r30)
    lwzx r3, r3, r0
    bl fn_8024B7DC
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L800B4100
    lwz r0, 0xf4(r30)
    add r27, r0, r31
    lhz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L800B4100
    lwz r3, 0xc(r27)
    bl fn_8024B714
    li r0, 0x0
    sth r0, 0x0(r27)
    L800B4100:
    addi r29, r29, 0x1
    addi r28, r28, 0x14
    cmpwi r29, 0x28
    addi r31, r31, 0x14
    blt L800B40A8
    bl fn_800AF0B4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B412C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80312BD0@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    addi r31, r4, lbl_80312BD0@l
    li r4, 0x8
    lwz r3, lbl_80369CA8(r0)
    lwz r0, lbl_80369CAC(r0)
    stw r3, 0x10(r1)
    addi r3, r31, 0x0
    stw r0, 0x14(r1)
    bl ARInit
    bl ARQInit
    li r3, 0x0
    bl AIInit
    lis r3, 0xc0
    subi r3, r3, 0x4000
    bl ARAlloc
    addi r3, r1, 0x10
    bl fn_802624DC
    lis r4, 0xc0
    li r3, 0x40
    subi r8, r4, 0x4000
    li r4, 0x40
    li r5, 0x40
    li r6, 0x1
    li r7, 0x1
    bl fn_8025EC48
    lfs f4, lbl_80369CD8(r0)
    addi r3, r31, 0x20
    lfs f1, lbl_80369CB0(r0)
    li r0, 0x0
    lfs f3, lbl_80369CDC(r0)
    lfs f2, lbl_80369CE0(r0)
    lfs f0, lbl_80369CE4(r0)
    stb r0, 0x1c4(r3)
    stfs f4, 0x1d0(r3)
    stfs f3, 0x1d8(r3)
    stfs f2, 0x1d4(r3)
    stfs f1, 0x1c8(r3)
    stfs f1, 0x1dc(r3)
    stfs f0, 0x1cc(r3)
    bl fn_80263CF0
    lfs f2, lbl_80369CE8(r0)
    addi r3, r31, 0x200
    lfs f0, lbl_80369CEC(r0)
    li r0, 0x0
    lfs f1, lbl_80369CDC(r0)
    stb r0, 0x13c(r3)
    stfs f2, 0x148(r3)
    stfs f1, 0x150(r3)
    stfs f0, 0x14c(r3)
    stfs f0, 0x140(r3)
    stfs f0, 0x144(r3)
    bl fn_80263830
    addi r3, r31, 0x354
    li r5, 0xa
    li r4, 0x0
    li r0, 0x1f4
    stw r5, 0x90(r3)
    stw r4, 0x94(r3)
    stw r0, 0x98(r3)
    bl fn_80265230
    addi r3, r31, 0x3f0
    li r4, 0x32
    li r0, 0x1e
    li r5, 0x96
    stw r5, 0x3c(r3)
    stw r5, 0x40(r3)
    stw r4, 0x44(r3)
    stw r0, 0x48(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x50(r3)
    stw r4, 0x54(r3)
    stw r4, 0x58(r3)
    stw r4, 0x5c(r3)
    bl fn_80264B7C
    li r0, 0x0
    lis r4, fn_80263C94@ha
    lis r3, fn_80264F74@ha
    stw r0, 0x8(r1)
    addi r8, r3, fn_80264F74@l
    addi r4, r4, fn_80263C94@l
    addi r5, r31, 0x20
    addi r9, r31, 0x354
    li r3, 0x0
    li r6, 0xff
    li r7, 0x0
    li r10, 0xff
    bl fn_8024BA38
    li r3, 0x7f
    li r4, 0x0
    li r5, 0xff
    bl fn_8024B8EC
    addi r3, r31, 0x4768
    li r0, 0x1
    stw r0, 0x130(r3)
    li r3, 0x1
    bl fn_8024B94C
    lis r3, fn_800AEB90@ha
    addi r3, r3, fn_800AEB90@l
    bl AIRegisterDMACallback
    addi r4, r31, 0x4768
    stw r3, 0x6d8(r4)
    bl AIGetDMAStartAddr
    oris r0, r3, 0x8000
    addi r3, r31, 0x4768
    stw r0, 0x450(r3)
    bl AIGetDMALength
    addi r8, r31, 0x4768
    cmplwi r3, 0x280
    stw r3, 0x454(r8)
    ble L800B4308
    lis r3, lbl_8026EB70@ha
    addi r3, r3, lbl_8026EB70@l
    crxor 6, 6, 6
    bl OSReport
    L800B4304:
    b L800B4304
    L800B4308:
    li r7, 0x0
    li r6, 0xa
    li r0, 0x1f4
    lis r3, lbl_8026EB70@ha
    addi r3, r3, lbl_8026EB70@l
    sth r7, 0x44c(r8)
    addi r4, r3, 0x2e
    lis r3, 0x2
    stw r7, 0x26dc(r8)
    li r5, 0x0
    sth r6, 0x120(r8)
    sth r0, 0x122(r8)
    stw r7, 0xe0(r8)
    stw r7, 0xe4(r8)
    sth r7, 0x12c(r8)
    sth r7, 0x13c(r8)
    stw r7, 0xe8(r8)
    stw r7, 0x444(r8)
    bl fn_800C4638
    addi r5, r31, 0x4768
    li r0, 0x0
    lis r4, lbl_8026EB70@ha
    stw r3, 0x448(r5)
    addi r4, r4, lbl_8026EB70@l
    li r3, 0x80
    stw r0, 0xec(r5)
    addi r4, r4, 0x2e
    li r5, 0x0
    bl fn_800C4638
    mr. r7, r3
    addi r4, r31, 0x4768
    stw r7, 0xf0(r4)
    bne L800B4390
    L800B438C:
    b L800B438C
    L800B4390:
    li r6, -0x1
    lis r3, lbl_8026EB70@ha
    stw r6, 0x0(r7)
    li r0, 0x0
    addi r3, r3, lbl_8026EB70@l
    li r5, 0x0
    stw r0, 0x8(r7)
    addi r4, r3, 0x2e
    li r3, 0x320
    stw r6, 0x10(r7)
    stw r0, 0x18(r7)
    stw r6, 0x20(r7)
    stw r0, 0x28(r7)
    stw r6, 0x30(r7)
    stw r0, 0x38(r7)
    stw r6, 0x40(r7)
    stw r0, 0x48(r7)
    stw r6, 0x50(r7)
    stw r0, 0x58(r7)
    stw r6, 0x60(r7)
    stw r0, 0x68(r7)
    stw r6, 0x70(r7)
    stw r0, 0x78(r7)
    bl fn_800C4638
    addi r4, r31, 0x4768
    cmplwi r3, 0x0
    stw r3, 0xf4(r4)
    bne L800B4404
    L800B4400:
    b L800B4400
    L800B4404:
    li r0, 0x4
    li r7, 0x0
    li r6, -0x1
    li r5, 0x7f
    li r4, 0x40
    mtctr r0
    L800B441C:
    sth r7, 0x0(r3)
    stw r6, 0xc(r3)
    sth r7, 0x2(r3)
    sth r5, 0x4(r3)
    sth r4, 0x6(r3)
    sth r7, 0x14(r3)
    stw r6, 0x20(r3)
    sth r7, 0x16(r3)
    sth r5, 0x18(r3)
    sth r4, 0x1a(r3)
    sth r7, 0x28(r3)
    stw r6, 0x34(r3)
    sth r7, 0x2a(r3)
    sth r5, 0x2c(r3)
    sth r4, 0x2e(r3)
    sth r7, 0x3c(r3)
    stw r6, 0x48(r3)
    sth r7, 0x3e(r3)
    sth r5, 0x40(r3)
    sth r4, 0x42(r3)
    sth r7, 0x50(r3)
    stw r6, 0x5c(r3)
    sth r7, 0x52(r3)
    sth r5, 0x54(r3)
    sth r4, 0x56(r3)
    sth r7, 0x64(r3)
    stw r6, 0x70(r3)
    sth r7, 0x66(r3)
    sth r5, 0x68(r3)
    sth r4, 0x6a(r3)
    sth r7, 0x78(r3)
    stw r6, 0x84(r3)
    sth r7, 0x7a(r3)
    sth r5, 0x7c(r3)
    sth r4, 0x7e(r3)
    sth r7, 0x8c(r3)
    stw r6, 0x98(r3)
    sth r7, 0x8e(r3)
    sth r5, 0x90(r3)
    sth r4, 0x92(r3)
    sth r7, 0xa0(r3)
    stw r6, 0xac(r3)
    sth r7, 0xa2(r3)
    sth r5, 0xa4(r3)
    sth r4, 0xa6(r3)
    sth r7, 0xb4(r3)
    stw r6, 0xc0(r3)
    sth r7, 0xb6(r3)
    sth r5, 0xb8(r3)
    sth r4, 0xba(r3)
    addi r3, r3, 0xc8
    bdnz L800B441C
    lis r4, lbl_8026EB70@ha
    li r3, 0x3b4
    addi r4, r4, lbl_8026EB70@l
    li r5, 0x0
    addi r4, r4, 0x2e
    bl fn_800C4638
    addi r4, r31, 0x4768
    cmplwi r3, 0x0
    stw r3, 0xf8(r4)
    bne L800B4518
    L800B4514:
    b L800B4514
    L800B4518:
    lis r4, lbl_8026EB70@ha
    mr r27, r3
    addi r30, r4, lbl_8026EB70@l
    li r28, 0x0
    lis r29, 0x1
    L800B452C:
    li r0, 0x0
    addi r3, r29, -0x8000
    sth r0, 0x0(r27)
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne L800B4550
    L800B454C:
    b L800B454C
    L800B4550:
    stw r3, 0x58(r27)
    addi r3, r29, -0x8000
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne L800B4570
    L800B456C:
    b L800B456C
    L800B4570:
    stw r3, 0x5c(r27)
    li r3, 0xe00
    li r4, 0x0
    bl fn_8024CE1C
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne L800B4598
    L800B4594:
    b L800B4594
    L800B4598:
    stw r3, 0x54(r27)
    addi r3, r29, -0x8000
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne L800B45B8
    L800B45B4:
    b L800B45B4
    L800B45B8:
    stw r3, 0xe0(r27)
    addi r3, r29, -0x8000
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne L800B45D8
    L800B45D4:
    b L800B45D4
    L800B45D8:
    stw r3, 0xe4(r27)
    li r3, 0xe00
    li r4, 0x0
    bl fn_8024CE1C
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne L800B4600
    L800B45FC:
    b L800B45FC
    L800B4600:
    addi r28, r28, 0x1
    stw r3, 0xdc(r27)
    cmpwi r28, 0x3
    addi r27, r27, 0x13c
    blt L800B452C
    lis r4, fn_80263C94@ha
    lis r3, fn_80264F74@ha
    addi r9, r31, 0x4768
    li r8, 0xff
    li r7, 0x0
    addi r4, r4, fn_80263C94@l
    addi r5, r31, 0x20
    addi r6, r3, fn_80264F74@l
    addi r0, r31, 0x354
    stw r4, 0x100(r9)
    addi r3, r31, 0x6e48
    li r4, 0x0
    stw r5, 0x104(r9)
    li r5, 0x40
    stb r8, 0x108(r9)
    stw r7, 0x10c(r9)
    stw r6, 0x110(r9)
    stw r0, 0x114(r9)
    stb r8, 0x118(r9)
    stw r7, 0x11c(r9)
    bl memset
    addi r3, r31, 0x6e98
    li r4, 0x0
    li r5, 0x40
    bl memset
    addi r3, r31, 0x6e88
    li r4, 0x0
    li r5, 0x10
    bl memset
    lis r3, fn_800B47F0@ha
    addi r6, r31, 0x768
    addi r4, r3, fn_800B47F0@l
    li r5, 0x0
    addi r3, r31, 0x450
    li r7, 0x4000
    li r8, 0x10
    li r9, 0x1
    addi r6, r6, 0x4000
    bl OSCreateThread
    cmpwi r3, 0x0
    bne L800B46BC
    L800B46B8:
    b L800B46B8
    L800B46BC:
    addi r3, r31, 0x450
    bl OSResumeThread
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B46D8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    lwz r0, lbl_8036780C(r0)
    cmpwi r0, 0x0
    beq L800B4778
    mr r30, r0
    bl ARGetBaseAddress
    li r0, 0x1
    lis r4, 0x8120
    stb r0, lbl_80367810(r0)
    subf r31, r30, r4
    addi r29, r3, 0x500
    bl fn_8005E0F0
    lis r3, lbl_80313020@ha
    addi r3, r3, lbl_80313020@l
    bl OSCancelThread
    bl ARQFlushQueue
    mr r3, r31
    mr r4, r30
    bl DCInvalidateRange
    lis r3, fn_800B4794@ha
    mr r7, r29
    addi r10, r3, fn_800B4794@l
    mr r8, r31
    mr r9, r30
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl ARQPostRequest
    L800B4760:
    lbz r0, lbl_80367810(r0)
    cmplwi r0, 0x0
    bne L800B4760
    mr r3, r31
    lis r4, 0x8120
    bl OSSetSaveRegion
    L800B4778:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
