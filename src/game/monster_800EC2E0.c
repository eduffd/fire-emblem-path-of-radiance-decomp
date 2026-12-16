/* game/monster_800EC2E0.s whole-unit conversion (FIED-22 wave-42 lane Q153,
   COORDINATION row FIED-22-Q153; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; gutil_8005BC8C.c / monster_800D7D04.c family precedents).
   1 fn, 630 instructions, 58 labels, .text 0x800EC2E0-0x800ECCB8 2,520B
   (residual of game/monster_800EB80C.s after the fn_800ECCB8/fn_800ECCE4/
   fn_800ECD20/fn_800ECF40 slices left; rows 1895/1896/1929-1932 history).
   The fn is a nofralloc register-asm function transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs/fadds/fmuls/
   fdivs/fctiwz/lfd/psq, 0 float ops of any kind - standing order 22 does
   not fire. All 28 sda21 sites are lwz r3 over lbl_803678C0 (.sbss
   data:4byte, symbols.txt 13628) and spell named-external width-typed
   scalar lbl_803678C0(r0) (monster_800D7D04.c precedent) - the TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 123
   bl sites: 121 over 17 out-of-unit game fns plus strcpy/strlen, all read
   unprototyped extern void decls. Zero filler branches (48 00 00 04), zero
   b-to-next, zero b-to-blr, zero lwzu, zero crset/crclr/psq/mtspr/mtctr/
   bctrl, so default flags (no extra_cflags; gutil_800618E4.c
   default-flags precedent). All 58 .L_ labels are in-unit and spell
   LECxxxx (last-5-hex; collision-free - every address shares the 0x800E
   prefix, autoproc_80056B0C.c convention). Label census scanned every
   operand identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_ names
   and str-family libc names, no __files-form externs. */

extern int lbl_803678C0;

extern void fn_8000CEE4(...);
extern void fn_80034068(...);
extern void fn_800340F0(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800D588C(...);
extern void fn_800DA31C(...);
extern void fn_800DA340(...);
extern void fn_800DAA60(...);
extern void fn_800DAAF0(...);
extern void fn_800DC38C(...);
extern void fn_800DC44C(...);
extern void fn_8011C9E4(...);
extern void fn_8011C9F4(...);
extern void strcpy(...);
extern void strlen(...);

asm void fn_800EC2E0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    li r3, 0x85c
    stw r0, 0x94(r1)
    li r0, 0x0
    stmw r22, 0x68(r1)
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq LEC31C
    addi r3, r31, 0x454
    bl fn_800340F0
    LEC31C:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x424(r3)
    bl fn_8011C9E4
    mr r4, r3
    addi r3, r1, 0x44
    bl fn_800DAAF0
    addi r3, r1, 0x50
    addi r4, r1, 0x44
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    mr r3, r31
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x43c(r3)
    bl fn_8011C9E4
    mr r4, r3
    addi r3, r1, 0x38
    bl fn_800DAA60
    addi r3, r1, 0x50
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x40
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x424(r3)
    bl fn_8011C9F4
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x80
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x43c(r3)
    bl fn_8011C9F4
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x100
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x430(r3)
    bl fn_8011C9E4
    stw r3, 0x164(r31)
    li r0, 0x4c
    li r3, 0xa
    stw r0, 0x140(r31)
    bl fn_8000CEE4
    addi r0, r3, 0x7
    li r3, 0x1e
    stw r0, 0x144(r31)
    bl fn_8000CEE4
    subfic r0, r3, 0x64
    li r4, 0x4
    stw r0, 0x148(r31)
    li r3, 0x32
    li r0, 0xa
    stw r4, 0x14c(r31)
    stw r3, 0x150(r31)
    stw r0, 0x154(r31)
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x428(r3)
    bl fn_8011C9E4
    mr r4, r3
    addi r3, r1, 0x2c
    bl fn_800DAAF0
    addi r3, r1, 0x50
    addi r4, r1, 0x2c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x168
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x440(r3)
    bl fn_8011C9E4
    mr r4, r3
    addi r3, r1, 0x20
    bl fn_800DAA60
    addi r3, r1, 0x50
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x1a8
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x428(r3)
    bl fn_8011C9F4
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x1e8
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x440(r3)
    bl fn_8011C9F4
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x268
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x434(r3)
    bl fn_8011C9E4
    stw r3, 0x2cc(r31)
    li r0, 0x28
    li r3, 0xa
    stw r0, 0x2a8(r31)
    bl fn_8000CEE4
    addi r0, r3, 0x3
    li r3, 0x1e
    stw r0, 0x2ac(r31)
    bl fn_8000CEE4
    subfic r0, r3, 0x64
    li r4, 0x8
    stw r0, 0x2b0(r31)
    li r3, 0x32
    li r0, 0x4
    stw r4, 0x2b4(r31)
    stw r3, 0x2b8(r31)
    stw r0, 0x2bc(r31)
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x42c(r3)
    bl fn_8011C9E4
    cmpwi r3, 0x0
    ble LEC73C
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x42c(r3)
    bl fn_8011C9E4
    mr r4, r3
    addi r3, r1, 0x14
    bl fn_800DAAF0
    addi r3, r1, 0x50
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x2d0
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x444(r3)
    bl fn_8011C9E4
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_800DAA60
    addi r3, r1, 0x50
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x310
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x42c(r3)
    bl fn_8011C9F4
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x350
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x444(r3)
    bl fn_8011C9F4
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x50
    bl fn_800C93EC
    mr r4, r3
    addi r3, r31, 0x3d0
    bl strcpy
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x438(r3)
    bl fn_8011C9E4
    stw r3, 0x434(r31)
    li r0, 0x28
    li r3, 0xa
    stw r0, 0x410(r31)
    bl fn_8000CEE4
    addi r0, r3, 0x3
    li r3, 0x1e
    stw r0, 0x414(r31)
    bl fn_8000CEE4
    subfic r0, r3, 0x64
    li r4, 0x8
    stw r0, 0x418(r31)
    li r3, 0x32
    li r0, 0x4
    stw r4, 0x41c(r31)
    stw r3, 0x420(r31)
    stw r0, 0x424(r31)
    b LEC76C
    LEC73C:
    li r0, 0x0
    stb r0, 0x2d0(r31)
    stb r0, 0x310(r31)
    stb r0, 0x350(r31)
    stb r0, 0x3d0(r31)
    stw r0, 0x410(r31)
    stw r0, 0x414(r31)
    stw r0, 0x418(r31)
    stw r0, 0x41c(r31)
    stw r0, 0x420(r31)
    stw r0, 0x424(r31)
    stw r0, 0x434(r31)
    LEC76C:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x448(r3)
    bl fn_8011C9E4
    stw r3, 0x438(r31)
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x450(r3)
    bl fn_8011C9E4
    stw r3, 0x43c(r31)
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x44c(r3)
    bl fn_8011C9E4
    cmpwi r3, 0x0
    beq LEC7B4
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x44c(r3)
    bl fn_8011C9F4
    stw r3, 0x440(r31)
    b LEC7BC
    LEC7B4:
    li r0, 0x0
    stw r0, 0x440(r31)
    LEC7BC:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x478(r3)
    bl fn_800DC44C
    mr r28, r3
    addi r3, r31, 0x454
    li r4, 0x54
    li r5, 0x0
    bl fn_80034068
    li r27, -0x1
    li r22, 0x0
    b LECB84
    LEC7E8:
    lwz r3, lbl_803678C0(r0)
    mr r25, r27
    mr r4, r22
    lwz r3, 0x478(r3)
    bl fn_800DC38C
    clrlwi r27, r3, 24
    extrwi r26, r3, 8, 16
    cmpwi r27, 0x1
    extrwi r24, r3, 8, 8
    srwi r23, r3, 24
    beq LEC838
    bge LEC824
    cmpwi r27, 0x0
    bge LEC830
    b LEC844
    LEC824:
    cmpwi r27, 0x3
    bge LEC844
    b LEC840
    LEC830:
    lwz r29, 0x144(r31)
    b LEC844
    LEC838:
    lwz r29, 0x2ac(r31)
    b LEC844
    LEC840:
    lwz r29, 0x414(r31)
    LEC844:
    cmpwi r26, 0x2
    beq LEC880
    bge LEC860
    cmpwi r26, 0x0
    beq LEC870
    bge LEC878
    b LEC894
    LEC860:
    cmpwi r26, 0x5
    beq LEC890
    bge LEC894
    b LEC888
    LEC870:
    mr r30, r29
    b LEC894
    LEC878:
    slwi r30, r29, 2
    b LEC894
    LEC880:
    li r30, 0x0
    b LEC894
    LEC888:
    li r30, 0x50
    b LEC894
    LEC890:
    mr r30, r29
    LEC894:
    cmpwi r27, 0x1
    beq LEC8CC
    bge LEC8AC
    cmpwi r27, 0x0
    bge LEC8B8
    b LEC8F0
    LEC8AC:
    cmpwi r27, 0x3
    bge LEC8F0
    b LEC8E0
    LEC8B8:
    addi r3, r31, 0x454
    li r4, 0x20
    li r5, 0x0
    bl fn_80034068
    b LEC8F0
    LEC8CC:
    addi r3, r31, 0x454
    li r4, 0x21
    li r5, 0x0
    bl fn_80034068
    b LEC8F0
    LEC8E0:
    addi r3, r31, 0x454
    li r4, 0x22
    li r5, 0x0
    bl fn_80034068
    LEC8F0:
    cmpw r27, r25
    bne LEC908
    addi r3, r31, 0x454
    li r4, 0x23
    li r5, 0x0
    bl fn_80034068
    LEC908:
    cmpwi r24, 0x0
    ble LEC940
    cmpwi r23, 0x0
    bne LEC940
    addi r3, r31, 0x454
    li r4, 0x56
    li r5, 0x1
    bl fn_80034068
    addi r0, r24, 0x34
    addi r3, r31, 0x454
    clrlwi r4, r0, 24
    li r5, 0x1
    bl fn_80034068
    b LEC988
    LEC940:
    cmpwi r24, 0x0
    ble LEC988
    cmpwi r23, 0x0
    ble LEC988
    addi r3, r31, 0x454
    li r4, 0x56
    li r5, 0x2
    bl fn_80034068
    addi r0, r24, 0x34
    addi r3, r31, 0x454
    clrlwi r4, r0, 24
    li r5, 0x1
    bl fn_80034068
    addi r0, r23, 0x34
    addi r3, r31, 0x454
    clrlwi r4, r0, 24
    li r5, 0x1
    bl fn_80034068
    LEC988:
    cmpwi r27, 0x1
    beq LEC9D4
    bge LEC9A0
    cmpwi r27, 0x0
    bge LEC9AC
    b LECA20
    LEC9A0:
    cmpwi r27, 0x3
    bge LECA20
    b LEC9FC
    LEC9AC:
    addi r3, r31, 0x454
    li r4, 0x57
    li r5, 0x2
    bl fn_80034068
    neg r0, r30
    addi r3, r31, 0x454
    extsb r5, r0
    li r4, 0x15
    bl fn_80034068
    b LECA20
    LEC9D4:
    addi r3, r31, 0x454
    li r4, 0x57
    li r5, 0x2
    bl fn_80034068
    neg r0, r30
    addi r3, r31, 0x454
    extsb r5, r0
    li r4, 0x9
    bl fn_80034068
    b LECA20
    LEC9FC:
    addi r3, r31, 0x454
    li r4, 0x57
    li r5, 0x2
    bl fn_80034068
    neg r0, r30
    addi r3, r31, 0x454
    extsb r5, r0
    li r4, 0x15
    bl fn_80034068
    LECA20:
    cmpwi r26, 0x3
    beq LECA90
    bge LECA44
    cmpwi r26, 0x1
    beq LECA68
    bge LECA7C
    cmpwi r26, 0x0
    bge LECA54
    b LECB80
    LECA44:
    cmpwi r26, 0x5
    beq LECB70
    bge LECB80
    b LECB00
    LECA54:
    addi r3, r31, 0x454
    li r4, 0x50
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECA68:
    addi r3, r31, 0x454
    li r4, 0x51
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECA7C:
    addi r3, r31, 0x454
    li r4, 0x52
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECA90:
    addi r3, r31, 0x454
    li r4, 0x50
    li r5, 0x0
    bl fn_80034068
    cmpwi r27, 0x1
    beq LECAD8
    bge LECAB8
    cmpwi r27, 0x0
    bge LECAC4
    b LECB80
    LECAB8:
    cmpwi r27, 0x3
    bge LECB80
    b LECAEC
    LECAC4:
    addi r3, r31, 0x454
    li r4, 0x17
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECAD8:
    addi r3, r31, 0x454
    li r4, 0xb
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECAEC:
    addi r3, r31, 0x454
    li r4, 0x17
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECB00:
    addi r3, r31, 0x454
    li r4, 0x51
    li r5, 0x0
    bl fn_80034068
    cmpwi r27, 0x1
    beq LECB48
    bge LECB28
    cmpwi r27, 0x0
    bge LECB34
    b LECB80
    LECB28:
    cmpwi r27, 0x3
    bge LECB80
    b LECB5C
    LECB34:
    addi r3, r31, 0x454
    li r4, 0x17
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECB48:
    addi r3, r31, 0x454
    li r4, 0xb
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECB5C:
    addi r3, r31, 0x454
    li r4, 0x17
    li r5, 0x0
    bl fn_80034068
    b LECB80
    LECB70:
    addi r3, r31, 0x454
    li r4, 0x50
    li r5, 0x0
    bl fn_80034068
    LECB80:
    addi r22, r22, 0x1
    LECB84:
    cmpw r22, r28
    blt LEC7E8
    addi r3, r31, 0x454
    li r4, 0x0
    li r5, 0x0
    bl fn_80034068
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x464(r3)
    bl fn_8011C9E4
    stw r3, 0x444(r31)
    lwz r0, 0x444(r31)
    lwz r3, lbl_803678C0(r0)
    subfic r0, r0, 0x2
    cntlzw r0, r0
    lwz r3, 0x468(r3)
    srwi r29, r0, 5
    bl fn_8011C9E4
    cmpwi r3, 0x0
    bne LECBDC
    li r0, 0x1
    stb r0, 0x448(r31)
    b LECBE4
    LECBDC:
    li r0, 0x0
    stb r0, 0x448(r31)
    LECBE4:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x46c(r3)
    bl fn_8011C9E4
    cmpwi r3, 0x0
    bne LECC04
    li r0, 0x1
    stw r0, 0x44c(r31)
    b LECC0C
    LECC04:
    li r0, 0x2
    stw r0, 0x44c(r31)
    LECC0C:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x470(r3)
    bl fn_8011C9E4
    cmpwi r3, 0x0
    bne LECC2C
    li r0, 0x1
    stb r0, 0x449(r31)
    b LECC34
    LECC2C:
    li r0, 0x0
    stb r0, 0x449(r31)
    LECC34:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x474(r3)
    bl fn_8011C9E4
    cmpwi r3, 0x1
    bne LECC54
    li r0, 0x1
    stb r0, 0x450(r31)
    b LECC5C
    LECC54:
    li r0, 0x0
    stb r0, 0x450(r31)
    LECC5C:
    lwz r3, lbl_803678C0(r0)
    lwz r3, 0x474(r3)
    bl fn_8011C9E4
    subfic r0, r3, 0x2
    mr r3, r31
    cntlzw r0, r0
    srwi r22, r0, 5
    bl fn_800D588C
    clrlwi. r0, r22, 24
    beq LECC8C
    bl fn_800DA31C
    b LECC94
    LECC8C:
    mr r3, r29
    bl fn_800DA340
    LECC94:
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    lmw r22, 0x68(r1)
    li r3, 0x0
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
