/* game/debug_800A39F8.s whole-unit conversion (FIED-22 wave-43 lane Q156,
   COORDINATION row FIED-22-Q156; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198 exemplars; debug_800A46E0.c adjacent-sibling precedent).
   4 fns / 580 instructions / 60 local labels, .text
   0x800A3DBC-0x800A46CC (2,320B) - the residual debug-menu
   display-string fragment after the band and fn slices left (rows
   132/143 neighbor history).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match
   by construction.
   Dance-free census: 0 fsubs, 0 lis 0x4330 stack-packs, 0 lfd bias
   reads, 0 psq - standing order 22 does not fire. The 1 xoris 0x8000
   (0x800A44AC) is the integer addc/subfe/andc carry trick for the
   wrap-around decrement of 0xb4, not a float pack (debug_800A46E0.c
   sibling spells the same idiom verbatim); the float ops (9 lfs, 5
   stfs, 2 fadds, 2 fctiwz, 2 stfd) are all register-offset reads/
   writes inside nofralloc bodies and transcribe verbatim as register
   ops. Zero sda21 sites: the TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant.
   The 17 lis@ha/addi@l pairs keep their relocs verbatim:
   14 on lbl_803123A0 (.bss object size 0x1A0) and
   2 on lbl_8028C578 (.data object size 0x100) read
   unsigned char[] externs (rows 2185/2198; debug_800A46E0.c precedent),
   and the fn-address pair fn_800A4878 reads an extern void decl
   (monster_8009A67C.c precedent).
   The 17 bl sites over 12 out-of-unit callees (OS/DVD/THP/
   libc names plus fn_800A5158/5334/57D8) all read unprototyped
   extern void decls. The 2 mtctr/bdnz counted loops transcribe free
   (row 2236 precedent; debug_800A46E0.c fn_800A49F4).
   Zero jumptables, cr, lwzu, nops or b-to-next scheduler fillers
   (row-2338 -opt level=0 wall not hit; default flags).
   All 60 local .L_ labels are defined in-unit and spell L +
   last-5-hex (debug_800A46E0.c convention). Label census scanned
   every operand identifier (Q5 lesson): vocabulary is only fn_/lbl_
   names, no __files-form externs.
*/

extern void DVDCancel(...);
extern void DVDReadAsyncPrio(...);
extern void OSDisableInterrupts(...);
extern void OSGetSoundMode(...);
extern void OSRestoreInterrupts(...);
extern void THPAudioDecode(...);
extern void THPVideoDecode(...);
extern void fn_800A4878(...);
extern void fn_800A5158(...);
extern void fn_800A5334(...);
extern void fn_800A57D8(...);
extern void memcpy(...);
extern void memset(...);

extern unsigned char lbl_8028C578[];
extern unsigned char lbl_803123A0[];

asm void fn_800A3DBC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    bl OSGetSoundMode
    cmplwi r3, 0x0
    bne LA3df8
    li r30, 0x1
    LA3df8:
    cmplwi r28, 0x0
    beq LA3ff8
    lis r3, lbl_803123A0@ha
    addi r6, r3, lbl_803123A0@l
    lwz r0, 0xa0(r6)
    cmpwi r0, 0x0
    beq LA3fe4
    lbz r0, 0xa5(r6)
    cmplwi r0, 0x1
    bne LA3fe4
    lbz r0, 0xa7(r6)
    cmplwi r0, 0x0
    beq LA3fe4
    lis r5, lbl_8028C578@ha
    mr r8, r29
    mr r3, r31
    mr r4, r28
    addi r5, r5, lbl_8028C578@l
    clrlwi r0, r30, 24
    LA3e44:
    lwz r7, 0x184(r6)
    mulli r7, r7, 0xc
    add r9, r6, r7
    lwz r7, 0x164(r9)
    cmplwi r7, 0x0
    beq LA3fd8
    cmplw r7, r8
    blt LA3e68
    mr r7, r8
    LA3e68:
    lwz r9, 0x160(r9)
    mtctr r7
    cmplwi r7, 0x0
    ble LA3f70
    LA3e78:
    lwz r10, 0xd0(r6)
    cmpwi r10, 0x0
    beq LA3ea0
    lfs f1, 0xc4(r6)
    subi r10, r10, 0x1
    lfs f0, 0xcc(r6)
    stw r10, 0xd0(r6)
    fadds f0, f1, f0
    stfs f0, 0xc4(r6)
    b LA3ea8
    LA3ea0:
    lfs f0, 0xc8(r6)
    stfs f0, 0xc4(r6)
    LA3ea8:
    lfs f0, 0xc4(r6)
    lha r10, 0x0(r9)
    fctiwz f0, f0
    lha r12, 0x0(r4)
    stfd f0, 0x8(r1)
    lwz r11, 0xc(r1)
    slwi r11, r11, 1
    lhzx r31, r5, r11
    mullw r10, r31, r10
    srawi r10, r10, 15
    add r10, r12, r10
    cmpwi r10, -0x8000
    bge LA3ee0
    li r10, -0x8000
    LA3ee0:
    cmpwi r10, 0x7fff
    ble LA3eec
    li r10, 0x7fff
    LA3eec:
    sth r10, 0x0(r3)
    lha r10, 0x2(r9)
    lha r11, 0x2(r4)
    mullw r10, r31, r10
    srawi r10, r10, 15
    add r10, r11, r10
    cmpwi r10, -0x8000
    bge LA3f10
    li r10, -0x8000
    LA3f10:
    cmpwi r10, 0x7fff
    ble LA3f1c
    li r10, 0x7fff
    LA3f1c:
    cmplwi r0, 0x0
    sth r10, 0x2(r3)
    addi r3, r3, 0x4
    addi r4, r4, 0x4
    addi r9, r9, 0x4
    beq LA3f6c
    lha r11, -0x2(r3)
    lha r10, -0x4(r3)
    lhz r12, 0xc8(r5)
    add r10, r11, r10
    mullw r10, r12, r10
    srawi r10, r10, 15
    cmpwi r10, -0x8000
    bge LA3f58
    li r10, -0x8000
    LA3f58:
    cmpwi r10, 0x7fff
    ble LA3f64
    li r10, 0x7fff
    LA3f64:
    sth r10, -0x4(r3)
    sth r10, -0x2(r3)
    LA3f6c:
    bdnz LA3e78
    LA3f70:
    lwz r10, 0x184(r6)
    subf r8, r7, r8
    mulli r10, r10, 0xc
    add r11, r6, r10
    lwz r10, 0x164(r11)
    subf r7, r7, r10
    stw r7, 0x164(r11)
    lwz r7, 0x184(r6)
    mulli r7, r7, 0xc
    add r7, r6, r7
    stw r9, 0x160(r7)
    lwz r9, 0x184(r6)
    mulli r7, r9, 0xc
    add r7, r6, r7
    lwz r7, 0x164(r7)
    cmplwi r7, 0x0
    bne LA3fcc
    addi r7, r9, 0x1
    cmpwi r7, 0x3
    stw r7, 0x184(r6)
    blt LA3fcc
    li r7, 0x0
    stw r7, 0x184(r6)
    LA3fcc:
    cmplwi r8, 0x0
    beq LA4194
    b LA3e44
    LA3fd8:
    slwi r5, r8, 2
    bl memcpy
    b LA4194
    LA3fe4:
    mr r3, r31
    mr r4, r28
    slwi r5, r29, 2
    bl memcpy
    b LA4194
    LA3ff8:
    lis r3, lbl_803123A0@ha
    addi r4, r3, lbl_803123A0@l
    lwz r0, 0xa0(r4)
    cmpwi r0, 0x0
    beq LA4184
    lbz r0, 0xa5(r4)
    cmplwi r0, 0x1
    bne LA4184
    lbz r0, 0xa7(r4)
    cmplwi r0, 0x0
    beq LA4184
    lis r5, lbl_8028C578@ha
    mr r0, r29
    mr r3, r31
    addi r7, r5, lbl_8028C578@l
    LA4034:
    lwz r5, 0x184(r4)
    mulli r5, r5, 0xc
    add r5, r4, r5
    lwz r8, 0x164(r5)
    cmplwi r8, 0x0
    beq LA4174
    cmplw r8, r0
    blt LA4058
    mr r8, r0
    LA4058:
    lwz r9, 0x160(r5)
    mtctr r8
    cmplwi r8, 0x0
    ble LA410c
    LA4068:
    lwz r5, 0xd0(r4)
    cmpwi r5, 0x0
    beq LA4090
    lfs f1, 0xc4(r4)
    subi r5, r5, 0x1
    lfs f0, 0xcc(r4)
    stw r5, 0xd0(r4)
    fadds f0, f1, f0
    stfs f0, 0xc4(r4)
    b LA4098
    LA4090:
    lfs f0, 0xc8(r4)
    stfs f0, 0xc4(r4)
    LA4098:
    lfs f0, 0xc4(r4)
    lha r5, 0x0(r9)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r6, 0xc(r1)
    slwi r6, r6, 1
    lhzx r6, r7, r6
    mullw r5, r6, r5
    srawi r5, r5, 15
    cmpwi r5, -0x8000
    bge LA40c8
    li r5, -0x8000
    LA40c8:
    cmpwi r5, 0x7fff
    ble LA40d4
    li r5, 0x7fff
    LA40d4:
    sth r5, 0x0(r3)
    lha r5, 0x2(r9)
    mullw r5, r6, r5
    srawi r5, r5, 15
    cmpwi r5, -0x8000
    bge LA40f0
    li r5, -0x8000
    LA40f0:
    cmpwi r5, 0x7fff
    ble LA40fc
    li r5, 0x7fff
    LA40fc:
    sth r5, 0x2(r3)
    addi r3, r3, 0x4
    addi r9, r9, 0x4
    bdnz LA4068
    LA410c:
    lwz r5, 0x184(r4)
    subf r0, r8, r0
    mulli r5, r5, 0xc
    add r6, r4, r5
    lwz r5, 0x164(r6)
    subf r5, r8, r5
    stw r5, 0x164(r6)
    lwz r5, 0x184(r4)
    mulli r5, r5, 0xc
    add r5, r4, r5
    stw r9, 0x160(r5)
    lwz r6, 0x184(r4)
    mulli r5, r6, 0xc
    add r5, r4, r5
    lwz r5, 0x164(r5)
    cmplwi r5, 0x0
    bne LA4168
    addi r5, r6, 0x1
    cmpwi r5, 0x3
    stw r5, 0x184(r4)
    blt LA4168
    li r5, 0x0
    stw r5, 0x184(r4)
    LA4168:
    cmplwi r0, 0x0
    beq LA4194
    b LA4034
    LA4174:
    slwi r5, r0, 2
    li r4, 0x0
    bl memset
    b LA4194
    LA4184:
    mr r3, r31
    slwi r5, r29, 2
    li r4, 0x0
    bl memset
    LA4194:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A41B4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r8, lbl_803123A0@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    addi r31, r8, lbl_803123A0@l
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    lwz r0, 0x158(r31)
    cmpwi r0, 0x0
    blt LA4234
    bl fn_800A5334
    extsh r0, r30
    lis r3, lbl_803123A0@ha
    stw r0, 0x8(r1)
    addi r5, r3, lbl_803123A0@l
    extsh r6, r27
    extsh r7, r28
    lwz r4, 0x80(r5)
    extsh r10, r29
    lwz r0, 0x84(r5)
    lwz r3, 0x14c(r5)
    extsh r8, r4
    lwz r4, 0x150(r5)
    extsh r9, r0
    lwz r5, 0x154(r5)
    bl fn_800A5158
    bl fn_800A57D8
    lwz r3, 0x158(r31)
    b LA4238
    LA4234:
    li r3, -0x1
    LA4238:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A424C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_803123A0@ha
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    addi r31, r4, lbl_803123A0@l
    addi r29, r31, 0xdc
    mr r24, r3
    lwz r0, 0xb4(r31)
    mulli r4, r0, 0xc
    lwzx r0, r29, r4
    cmpwi r0, 0x0
    beq LA45ac
    lwz r3, 0x6c(r31)
    addi r28, r31, 0xd4
    lbz r0, 0xa7(r31)
    slwi r3, r3, 2
    lwzx r4, r28, r4
    addi r26, r3, 0x8
    cmplwi r0, 0x0
    addi r25, r4, 0x8
    add r26, r4, r26
    beq LA4408
    cmpwi r24, 0x0
    blt LA42bc
    lwz r0, 0x98(r31)
    cmplw r24, r0
    blt LA42c4
    LA42bc:
    li r3, 0x4
    b LA45b0
    LA42c4:
    lwz r0, 0x180(r31)
    mulli r0, r0, 0xc
    add r3, r31, r0
    lwz r0, 0x164(r3)
    cmplwi r0, 0x0
    bne LA4400
    mr r30, r31
    li r27, 0x0
    b LA43f0
    LA42e8:
    lbz r0, 0x70(r30)
    cmpwi r0, 0x1
    beq LA435c
    bge LA43dc
    cmpwi r0, 0x0
    bge LA4304
    b LA43dc
    LA4304:
    lwz r4, 0x14c(r31)
    mr r3, r26
    lwz r5, 0x150(r31)
    lwz r6, 0x154(r31)
    lwz r7, 0x9c(r31)
    bl THPVideoDecode
    cmpwi r3, 0x0
    bne LA4348
    lwz r4, 0xb4(r31)
    lis r3, lbl_803123A0@ha
    addi r0, r3, lbl_803123A0@l
    li r5, 0x1
    mulli r3, r4, 0xc
    add r3, r0, r3
    lwz r0, 0xd8(r3)
    stw r0, 0x158(r31)
    b LA434c
    LA4348:
    li r5, 0x0
    LA434c:
    cmpwi r5, 0x0
    bne LA43dc
    li r3, 0x1
    b LA45b0
    LA435c:
    lwz r4, 0x180(r31)
    lis r3, lbl_803123A0@ha
    lwz r0, 0x0(r25)
    addi r3, r3, lbl_803123A0@l
    mulli r4, r4, 0xc
    li r5, 0x0
    mullw r0, r0, r24
    add r3, r3, r4
    lwz r3, 0x15c(r3)
    add r4, r26, r0
    bl THPAudioDecode
    mr r23, r3
    bl OSDisableInterrupts
    lwz r0, 0x180(r31)
    lis r4, lbl_803123A0@ha
    addi r5, r4, lbl_803123A0@l
    mulli r0, r0, 0xc
    add r4, r5, r0
    stw r23, 0x164(r4)
    lwz r0, 0x180(r31)
    mulli r0, r0, 0xc
    add r4, r5, r0
    lwz r0, 0x15c(r4)
    stw r0, 0x160(r4)
    bl OSRestoreInterrupts
    lwz r3, 0x180(r31)
    addi r0, r3, 0x1
    cmpwi r0, 0x3
    stw r0, 0x180(r31)
    blt LA43dc
    li r0, 0x0
    stw r0, 0x180(r31)
    LA43dc:
    lwz r0, 0x0(r25)
    addi r25, r25, 0x4
    addi r30, r30, 0x1
    addi r27, r27, 0x1
    add r26, r26, r0
    LA43f0:
    lwz r0, 0x6c(r31)
    cmplw r27, r0
    blt LA42e8
    b LA449c
    LA4400:
    li r3, 0x3
    b LA45b0
    LA4408:
    mr r23, r31
    li r24, 0x0
    b LA4490
    LA4414:
    lbz r0, 0x70(r23)
    cmpwi r0, 0x0
    beq LA4424
    b LA447c
    LA4424:
    lwz r4, 0x14c(r31)
    mr r3, r26
    lwz r5, 0x150(r31)
    lwz r6, 0x154(r31)
    lwz r7, 0x9c(r31)
    bl THPVideoDecode
    cmpwi r3, 0x0
    bne LA4468
    lwz r4, 0xb4(r31)
    lis r3, lbl_803123A0@ha
    addi r0, r3, lbl_803123A0@l
    li r5, 0x1
    mulli r3, r4, 0xc
    add r3, r0, r3
    lwz r0, 0xd8(r3)
    stw r0, 0x158(r31)
    b LA446c
    LA4468:
    li r5, 0x0
    LA446c:
    cmpwi r5, 0x0
    bne LA447c
    li r3, 0x1
    b LA45b0
    LA447c:
    lwz r0, 0x0(r25)
    addi r25, r25, 0x4
    addi r23, r23, 0x1
    addi r24, r24, 0x1
    add r26, r26, r0
    LA4490:
    lwz r0, 0x6c(r31)
    cmplw r24, r0
    blt LA4414
    LA449c:
    lwz r3, 0xb4(r31)
    li r0, 0xa
    li r5, 0x0
    mulli r4, r3, 0xc
    xoris r3, r0, 0x8000
    stwx r5, r29, r4
    lwz r4, 0xb4(r31)
    addi r4, r4, 0x1
    subi r0, r4, 0xa
    addc r0, r0, r3
    subfe r0, r0, r0
    andc r0, r4, r0
    stw r0, 0xb4(r31)
    bl OSDisableInterrupts
    lis r4, lbl_803123A0@ha
    mr r30, r3
    addi r31, r4, lbl_803123A0@l
    lwz r0, 0xb8(r31)
    mulli r0, r0, 0xc
    lwzx r0, r29, r0
    cmpwi r0, 0x0
    bne LA459c
    lwz r0, 0xb0(r31)
    cmplwi r0, 0x0
    bne LA459c
    lwz r0, 0xac(r31)
    cmpwi r0, 0x0
    bne LA459c
    lbz r0, 0xa4(r31)
    cmplwi r0, 0x1
    bne LA459c
    lwz r3, 0x50(r31)
    lwz r4, 0xc0(r31)
    subi r0, r3, 0x1
    cmplw r4, r0
    ble LA4550
    lbz r0, 0xa6(r31)
    cmplwi r0, 0x1
    bne LA459c
    lwz r3, 0x64(r31)
    li r4, 0x0
    lwz r0, 0x54(r31)
    stw r4, 0xc0(r31)
    stw r3, 0xa8(r31)
    stw r0, 0xbc(r31)
    LA4550:
    lwz r0, 0xb8(r31)
    li r5, 0x1
    lis r3, lbl_803123A0@ha
    lis r4, fn_800A4878@ha
    mulli r0, r0, 0xc
    stw r5, 0xb0(r31)
    addi r3, r3, lbl_803123A0@l
    addi r7, r4, fn_800A4878@l
    lwz r5, 0xbc(r3)
    lwzx r4, r28, r0
    lwz r6, 0xa8(r3)
    li r8, 0x2
    bl DVDReadAsyncPrio
    cmpwi r3, 0x1
    beq LA459c
    li r3, 0x0
    li r0, 0x1
    stw r3, 0xb0(r31)
    stw r0, 0xac(r31)
    LA459c:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b LA45b0
    LA45ac:
    li r3, 0x2
    LA45b0:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A45C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_803123A0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_803123A0@l
    lwz r0, 0xa0(r31)
    cmpwi r0, 0x0
    beq LA46b4
    lbz r0, 0xa5(r31)
    cmplwi r0, 0x0
    bne LA46b4
    lwz r0, 0xb0(r31)
    li r3, 0x0
    stb r3, 0xa4(r31)
    cmplwi r0, 0x0
    beq LA4618
    mr r3, r31
    bl DVDCancel
    li r0, 0x0
    stw r0, 0xb0(r31)
    LA4618:
    li r0, 0x0
    cmpwi r0, 0xa
    bge LA4658
    lis r3, lbl_803123A0@ha
    li r0, 0x0
    addi r3, r3, lbl_803123A0@l
    stw r0, 0xdc(r3)
    stw r0, 0xe8(r3)
    stw r0, 0xf4(r3)
    stw r0, 0x100(r3)
    stw r0, 0x10c(r3)
    stw r0, 0x118(r3)
    stw r0, 0x124(r3)
    stw r0, 0x130(r3)
    stw r0, 0x13c(r3)
    stw r0, 0x148(r3)
    LA4658:
    lis r3, lbl_803123A0@ha
    li r7, 0x0
    addi r6, r3, lbl_803123A0@l
    li r5, -0x1
    lwz r4, 0x64(r6)
    li r3, 0x1
    lwz r0, 0x54(r6)
    lfs f0, 0xc8(r6)
    stw r7, 0x164(r6)
    stw r7, 0x170(r6)
    stw r7, 0x17c(r6)
    stw r5, 0x158(r6)
    stw r4, 0xa8(r6)
    stw r0, 0xbc(r6)
    stw r7, 0xb8(r6)
    stw r7, 0xc0(r6)
    stw r7, 0xac(r6)
    stw r7, 0xb4(r6)
    stw r7, 0x180(r6)
    stw r7, 0x184(r6)
    stfs f0, 0xc4(r6)
    stw r7, 0xd0(r6)
    b LA46b8
    LA46b4:
    li r3, 0x0
    LA46b8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
