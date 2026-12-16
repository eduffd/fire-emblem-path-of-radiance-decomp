/* game/gutil_8005BC8C.s whole-unit conversion (FIED-22 wave-41 lane Q149,
   COORDINATION row FIED-22-Q149; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; autoproc_80056B0C.c / gutil_8005C7C8.c family precedents).
   12 fns, 685 instructions, 81 labels, .text 0x8005BCF0-0x8005C7A4 2,740B
   (sliced from game/gutil_8005B760.s; the head fn_8005BC8C/fn_8005BCAC/
   fn_8005BCD0 and tail fn_8005C7A4 slices live in their own TUs). Every fn
   is a nofralloc register-asm function transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs/fadds/fmuls/
   fdivs/fctiwz/lfd/psq, 0 float ops of any kind - standing order 22 does
   not fire. All 11 sda21 sites go named-external width-typed scalars from
   symbols.txt: the 5 lbz + 4 stb byte sites over lbl_803672E9/lbl_803672EA/
   lbl_803672EB (.sbss data:byte, char scalars, row 2175) spell NAME(r0)
   (gutil_8005C7C8.c precedent), and the 2 li-symbol sites
   (li r3, lbl_803672EC@sda21) spell la r3, lbl_803672EC on an extern char
   scalar (row 2185; gutil_8005C7C8.c precedent) - the TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 21
   lis@ha + 21 addi@l pairs keep their relocs verbatim: 15 over lbl_802F04E0
   (.bss data:byte 0x1F000 array) plus lbl_8030F4E0/lbl_8030F7E0 x2/
   lbl_8030FAF8 (.bss arrays) read unsigned char[] externs (rows 2185/2198),
   fn_8005BE48 (in-unit) and fn_8005DFB8 (out-of-unit) read extern void
   decls. The 31 bl sites: 2 same-TU targets (fn_8005BFE4, fn_8005BF8C)
   carry the extern decl alongside the asm definition (monster_801EC7B8.c
   precedent), the other 29 over 15 out-of-unit targets (DCFlushRange,
   DVDConvertPathToEntrynum, OSCreateThread, OSInitThreadQueue, OSResumeThread,
   OSSleepThread, fn_8005D9A8, fn_8005DE84, fn_800C4588, fn_801ECE40,
   fn_801ECECC, fn_80238ADC, strcmp, strcpy, strrchr) read unprototyped
   extern void decls. The 2 mtctr + 2 bdnz counted loops transcribe free;
   zero filler branches (48 00 00 04), zero b-to-next, zero b-to-blr, zero
   lwzu, zero crset/crclr/psq/mtspr/bctrl, so default flags (no
   extra_cflags; gutil_800618E4.c default-flags precedent per autoproc
   header). All 81 .L_ labels are in-unit and spell L5xxxx (last-5-hex;
   collision-free - every address shares the 0x8005 prefix, autoproc_
   80056B0C.c convention). Label census scanned every operand identifier
   (Q5 lesson): vocabulary is only fn_/lbl_/.L_ names, OS/DC/DVD-prefixed
   SDK calls and str-family libc names, no __files-form externs. */

extern void DCFlushRange(...);
extern void DVDConvertPathToEntrynum(...);
extern void OSCreateThread(...);
extern void OSInitThreadQueue(...);
extern void OSResumeThread(...);
extern void OSSleepThread(...);
extern void fn_8005BCF0(...);
extern void fn_8005BE48(...);
extern void fn_8005BF8C(...);
extern void fn_8005BFE4(...);
extern void fn_8005C0AC(...);
extern void fn_8005C144(...);
extern void fn_8005C268(...);
extern void fn_8005C368(...);
extern void fn_8005C3C4(...);
extern void fn_8005C4C4(...);
extern void fn_8005C5A8(...);
extern void fn_8005C6A0(...);
extern void fn_8005D9A8(...);
extern void fn_8005DE84(...);
extern void fn_8005DFB8(...);
extern void fn_800C4588(...);
extern void fn_801ECE40(...);
extern void fn_801ECECC(...);
extern void fn_80238ADC(...);
extern void strcmp(...);
extern void strcpy(...);
extern void strrchr(...);

extern unsigned char lbl_802F04E0[];
extern unsigned char lbl_8030F4E0[];
extern unsigned char lbl_8030F7E0[];
extern unsigned char lbl_8030FAF8[];

extern char lbl_803672E9;
extern char lbl_803672EA;
extern char lbl_803672EB;
extern char lbl_803672EC;

asm void fn_8005BCF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F04E0@ha
    stw r0, 0x14(r1)
    li r0, 0x80
    addi r5, r3, lbl_802F04E0@l
    mtctr r0
    L5BD0C:
    li r4, 0x0
    stb r4, 0x0(r5)
    stw r4, 0x2c(r5)
    sth r4, 0x30(r5)
    sth r4, 0x32(r5)
    stw r4, 0x38(r5)
    stw r4, 0x3c(r5)
    stb r4, 0x7c(r5)
    stw r4, 0xa8(r5)
    sth r4, 0xac(r5)
    sth r4, 0xae(r5)
    stw r4, 0xb4(r5)
    stw r4, 0xb8(r5)
    stb r4, 0xf8(r5)
    stw r4, 0x124(r5)
    sth r4, 0x128(r5)
    sth r4, 0x12a(r5)
    stw r4, 0x130(r5)
    stw r4, 0x134(r5)
    stb r4, 0x174(r5)
    stw r4, 0x1a0(r5)
    sth r4, 0x1a4(r5)
    sth r4, 0x1a6(r5)
    stw r4, 0x1ac(r5)
    stw r4, 0x1b0(r5)
    stb r4, 0x1f0(r5)
    stw r4, 0x21c(r5)
    sth r4, 0x220(r5)
    sth r4, 0x222(r5)
    stw r4, 0x228(r5)
    stw r4, 0x22c(r5)
    stb r4, 0x26c(r5)
    stw r4, 0x298(r5)
    sth r4, 0x29c(r5)
    sth r4, 0x29e(r5)
    stw r4, 0x2a4(r5)
    stw r4, 0x2a8(r5)
    stb r4, 0x2e8(r5)
    stw r4, 0x314(r5)
    sth r4, 0x318(r5)
    sth r4, 0x31a(r5)
    stw r4, 0x320(r5)
    stw r4, 0x324(r5)
    stb r4, 0x364(r5)
    stw r4, 0x390(r5)
    sth r4, 0x394(r5)
    sth r4, 0x396(r5)
    stw r4, 0x39c(r5)
    stw r4, 0x3a0(r5)
    addi r5, r5, 0x3e0
    bdnz L5BD0C
    lbz r0, lbl_803672E9(r0)
    cmplwi r0, 0x0
    bne L5BE38
    stb r4, lbl_803672EB(r0)
    la r3, lbl_803672EC
    stb r4, lbl_803672EA(r0)
    bl OSInitThreadQueue
    lis r6, lbl_8030FAF8@ha
    lis r3, lbl_8030F7E0@ha
    lis r4, fn_8005BE48@ha
    li r5, 0x0
    addi r6, r6, lbl_8030FAF8@l
    addi r3, r3, lbl_8030F7E0@l
    addi r4, r4, fn_8005BE48@l
    li r7, 0x2000
    addi r6, r6, 0x2000
    li r8, 0x10
    li r9, 0x1
    bl OSCreateThread
    lis r3, lbl_8030F7E0@ha
    addi r3, r3, lbl_8030F7E0@l
    bl OSResumeThread
    li r0, 0x1
    stb r0, lbl_803672E9(r0)
    L5BE38:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005BE48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    b L5BF70
    L5BE60:
    lbz r4, lbl_803672EA(r0)
    lis r3, lbl_8030F4E0@ha
    addi r0, r3, lbl_8030F4E0@l
    mulli r3, r4, 0xc
    add r4, r0, r3
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2
    beq L5BEC0
    bge L5BE94
    cmpwi r0, 0x0
    beq L5BEA0
    bge L5BEB0
    b L5BF60
    L5BE94:
    cmpwi r0, 0x4
    bge L5BF60
    b L5BF18
    L5BEA0:
    lwz r3, 0x4(r4)
    lwz r4, 0x8(r4)
    bl fn_8005BFE4
    b L5BF60
    L5BEB0:
    lwz r3, 0x4(r4)
    lwz r4, 0x8(r4)
    bl fn_8005BF8C
    b L5BF60
    L5BEC0:
    lwz r31, 0x4(r4)
    lwz r3, 0x8(r4)
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L5BEE8
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L5BF08
    bl fn_800C4588
    b L5BF08
    L5BEE8:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L5BEFC
    mr r3, r31
    bl fn_8005D9A8
    L5BEFC:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2000
    sth r0, 0x30(r31)
    L5BF08:
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 25, 23
    sth r0, 0x30(r31)
    b L5BF60
    L5BF18:
    lwz r31, 0x4(r4)
    lwz r30, 0x8(r4)
    lwz r3, 0x38(r31)
    lwz r4, 0x3c(r31)
    bl DCFlushRange
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L5BF40
    mr r3, r30
    bl fn_800C4588
    L5BF40:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L5BF54
    mr r3, r31
    bl fn_8005D9A8
    L5BF54:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2000
    sth r0, 0x30(r31)
    L5BF60:
    lbz r3, lbl_803672EA(r0)
    addi r0, r3, 0x1
    clrlwi r0, r0, 26
    stb r0, lbl_803672EA(r0)
    L5BF70:
    lbz r3, lbl_803672EA(r0)
    lbz r0, lbl_803672EB(r0)
    cmplw r3, r0
    bne L5BE60
    la r3, lbl_803672EC
    bl OSSleepThread
    b L5BF70
}

asm void fn_8005BF8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 21, 21
    beq L5BFB4
    bl fn_8005DE84
    b L5BFD0
    L5BFB4:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L5BFC4
    bl fn_8005D9A8
    L5BFC4:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2004
    sth r0, 0x30(r31)
    L5BFD0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005BFE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L5C060
    bl fn_801ECE40
    cmplwi r3, 0x0
    bne L5C060
    lis r3, fn_8005DFB8@ha
    lwz r4, 0x38(r31)
    addi r6, r3, fn_8005DFB8@l
    lwz r5, 0x3c(r31)
    mr r3, r31
    mr r7, r31
    bl fn_801ECECC
    clrlwi. r0, r3, 24
    beq L5C060
    lhz r0, 0x30(r31)
    ori r0, r0, 0x80
    sth r0, 0x30(r31)
    lwz r0, 0x38(r31)
    stw r0, 0x6c(r31)
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L5C098
    mr r3, r31
    bl fn_8005DE84
    b L5C098
    L5C060:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L5C078
    mr r3, r31
    bl fn_8005DE84
    b L5C098
    L5C078:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L5C08C
    mr r3, r31
    bl fn_8005D9A8
    L5C08C:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2000
    sth r0, 0x30(r31)
    L5C098:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005C0AC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2e
    bne L5C0D0
    addi r31, r31, 0x1
    L5C0D0:
    li r4, 0x2e
    bl strrchr
    mr. r4, r3
    bne L5C0F4
    lbz r0, 0x0(r31)
    extsb r0, r0
    cntlzw r0, r0
    srwi r3, r0, 5
    b L5C130
    L5C0F4:
    addi r3, r1, 0x18
    addi r4, r4, 0x1
    bl strcpy
    addi r3, r1, 0x18
    bl fn_80238ADC
    mr r4, r31
    addi r3, r1, 0x8
    bl strcpy
    addi r3, r1, 0x8
    bl fn_80238ADC
    addi r3, r1, 0x18
    addi r4, r1, 0x8
    bl strcmp
    cntlzw r0, r3
    srwi r3, r0, 5
    L5C130:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005C144(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    mr r4, r31
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5C16C
    addi r4, r4, 0x1
    L5C16C:
    mr r28, r4
    li r29, 0x0
    b L5C1AC
    L5C178:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L5C198
    cmpwi r0, 0x5a
    bgt L5C198
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L5C198:
    lbz r3, 0x0(r4)
    mulli r0, r29, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r29, r3, r0
    L5C1AC:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L5C178
    lis r3, lbl_802F04E0@ha
    li r30, 0x0
    addi r27, r3, lbl_802F04E0@l
    L5C1C4:
    lwz r0, 0x2c(r27)
    cmplw r29, r0
    bne L5C1F8
    mr r3, r28
    mr r4, r27
    bl strcmp
    cmpwi r3, 0x0
    bne L5C1F8
    mulli r4, r30, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5C20C
    L5C1F8:
    addi r30, r30, 0x1
    addi r27, r27, 0x7c
    cmpwi r30, 0x400
    blt L5C1C4
    li r3, 0x0
    L5C20C:
    cmplwi r3, 0x0
    bne L5C220
    lis r3, 0x1
    addi r3, r3, -0x8000
    b L5C224
    L5C220:
    lhz r3, 0x30(r3)
    L5C224:
    rlwinm. r0, r3, 0, 16, 16
    bne L5C230
    b L5C254
    L5C230:
    mr r3, r31
    bl DVDConvertPathToEntrynum
    addi r4, r3, 0x1
    subfic r0, r3, -0x1
    nor r0, r4, r0
    lis r3, 0x1
    srawi r4, r0, 31
    addi r0, r3, -0x8000
    and r3, r0, r4
    L5C254:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C268(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5C294
    addi r3, r3, 0x1
    L5C294:
    mr r29, r3
    li r30, 0x0
    b L5C2D4
    L5C2A0:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L5C2C0
    cmpwi r0, 0x5a
    bgt L5C2C0
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L5C2C0:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L5C2D4:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L5C2A0
    lis r3, lbl_802F04E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802F04E0@l
    L5C2EC:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L5C320
    mr r3, r29
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L5C320
    mulli r4, r31, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5C334
    L5C320:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L5C2EC
    li r3, 0x0
    L5C334:
    cmplwi r3, 0x0
    beq L5C344
    lwz r3, 0x3c(r3)
    b L5C348
    L5C344:
    li r3, 0x0
    L5C348:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C368(...) {
    nofralloc
    lis r4, lbl_802F04E0@ha
    li r0, 0x400
    addi r5, r4, lbl_802F04E0@l
    li r4, 0x0
    mtctr r0
    L5C37C:
    lwz r0, 0x38(r5)
    cmplw r0, r3
    bne L5C39C
    mulli r4, r4, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5C3AC
    L5C39C:
    addi r5, r5, 0x7c
    addi r4, r4, 0x1
    bdnz L5C37C
    li r3, 0x0
    L5C3AC:
    cmplwi r3, 0x0
    bne L5C3BC
    li r3, -0x1
    blr
    L5C3BC:
    lhz r3, 0x32(r3)
    blr
}

asm void fn_8005C3C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5C3F0
    addi r3, r3, 0x1
    L5C3F0:
    mr r29, r3
    li r30, 0x0
    b L5C430
    L5C3FC:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L5C41C
    cmpwi r0, 0x5a
    bgt L5C41C
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L5C41C:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L5C430:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L5C3FC
    lis r3, lbl_802F04E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802F04E0@l
    L5C448:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L5C47C
    mr r3, r29
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L5C47C
    mulli r4, r31, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r0, r0, r4
    b L5C490
    L5C47C:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L5C448
    li r0, 0x0
    L5C490:
    cmplwi r0, 0x0
    bne L5C4A0
    li r3, 0x0
    b L5C4A4
    L5C4A0:
    li r3, 0x1
    L5C4A4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C4C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5C4E8
    addi r3, r3, 0x1
    L5C4E8:
    mr r28, r3
    li r29, 0x0
    b L5C528
    L5C4F4:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L5C514
    cmpwi r0, 0x5a
    bgt L5C514
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L5C514:
    lbz r4, 0x0(r3)
    mulli r0, r29, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r29, r4, r0
    L5C528:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L5C4F4
    lis r3, lbl_802F04E0@ha
    li r30, 0x0
    addi r27, r3, lbl_802F04E0@l
    L5C540:
    lwz r0, 0x2c(r27)
    cmplw r29, r0
    bne L5C574
    mr r3, r28
    mr r4, r27
    bl strcmp
    cmpwi r3, 0x0
    bne L5C574
    mulli r4, r30, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5C588
    L5C574:
    addi r30, r30, 0x1
    addi r27, r27, 0x7c
    cmpwi r30, 0x400
    blt L5C540
    li r3, 0x0
    L5C588:
    lhz r0, 0x30(r3)
    or r0, r0, r31
    sth r0, 0x30(r3)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C5A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5C5D4
    addi r3, r3, 0x1
    L5C5D4:
    mr r29, r3
    li r30, 0x0
    b L5C614
    L5C5E0:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L5C600
    cmpwi r0, 0x5a
    bgt L5C600
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L5C600:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L5C614:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L5C5E0
    lis r3, lbl_802F04E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802F04E0@l
    L5C62C:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L5C660
    mr r3, r29
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L5C660
    mulli r4, r31, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5C674
    L5C660:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L5C62C
    li r3, 0x0
    L5C674:
    lhz r0, 0x30(r3)
    ori r0, r0, 0x4000
    sth r0, 0x30(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C6A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5C6CC
    addi r3, r3, 0x1
    L5C6CC:
    mr r29, r3
    li r30, 0x0
    b L5C70C
    L5C6D8:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L5C6F8
    cmpwi r0, 0x5a
    bgt L5C6F8
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L5C6F8:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L5C70C:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L5C6D8
    lis r3, lbl_802F04E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802F04E0@l
    L5C724:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L5C758
    mr r3, r29
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L5C758
    mulli r4, r31, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5C76C
    L5C758:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L5C724
    li r3, 0x0
    L5C76C:
    cmplwi r3, 0x0
    bne L5C780
    lis r3, 0x1
    addi r3, r3, -0x8000
    b L5C784
    L5C780:
    lhz r3, 0x30(r3)
    L5C784:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
