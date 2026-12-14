/* game/monster_801D3D3C.s whole-unit conversion (wave-5 lane d50-w5b).
   .text 0x801D3D3C-0x801D8840, 1 fn / 19204B. fn_801D3D3C is a nofralloc
   register-asm function (row 199 recipe; rows 2175/2176/2185/2189 exemplars)
   transcribed verbatim from the DOL slice in written DOL order: prologue,
   body, epilogue, blr. The scheduler never runs over asm-function bodies,
   so scheduling/register-allocation products match automatically. The four
   natural-C wall rows this lever dissolves (rows 979/1002/1007/1013/1019/
   1035/1043: dispatch-tree, addressing-form, register homes, loop rotation,
   switch case bodies) never get probed: every fn body is asm.

   The one indirect site (0x801D82F0) is the real bctr jumptable dispatch:
   lis/addi @ha/@l on jumptable_80299D20 transcribed verbatim on the array
   extern; the payload is tree-owned in game/data_80295ED4.s, so this TU
   emits no .data of its own (row 2186 monster_801D8E18 precedent). The
   50 sdata sites read named-external: scalar extern decls, no definitions
   needed for .sbss words (row 2176 rule); the 33 li-immediate sites spell
   la r3, lbl_803682F0(r13) (monster_801D8E18.c recipe, byte-exact). The
   150 lis/addi far-global pairs read lbl_8027E258 (.rodata, tree-owned in
   data_80267B60_rodata.s), lbl_80330708 and lbl_80331FB8 (.bss, extern
   arrays, no definitions). crclr cr1eq spells crxor 6,6,6 (row 2187). */

extern void fn_80006160(...);
extern void fn_80006220(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_8008A290(...);
extern void fn_800D3590(...);
extern void fn_800E99E4(...);
extern void fn_800EB774(...);
extern void fn_801475FC(...);
extern void fn_8014D2B0(...);
extern void fn_801D8840(...);
extern void fn_801D8854(...);
extern void fn_801D888C(...);
extern void fn_801D8894(...);
extern void fn_801D88B0(...);
extern void fn_801D88B8(...);
extern void fn_801D8C0C(...);
extern void fn_801D8C64(...);
extern void fn_801D8D58(...);
extern void fn_801D8D68(...);
extern void fn_801D8D78(...);
extern void fn_801D8E08(...);
extern void fn_801D8E18(...);
extern void fn_801DBD84(...);
extern void fn_801DBEA8(...);
extern void fn_801DBFF8(...);
extern void fn_801DC070(...);
extern void fn_801DC0CC(...);
extern void fn_801DC10C(...);
extern void fn_801DC150(...);
extern void fn_801DDBA8(...);
extern void fn_801DDDE8(...);
extern void fn_801DE0EC(...);
extern void fn_801DE338(...);
extern void fn_801DE350(...);
extern void fn_801DE358(...);
extern void fn_801DE360(...);
extern void fn_801DE368(...);
extern void fn_801DE370(...);
extern void fn_801DE378(...);
extern void fn_801DE3BC(...);
extern void fn_801DE3C4(...);
extern void fn_801DE3D0(...);
extern void fn_801DF5D8(...);
extern void fn_801E00EC(...);
extern void fn_801E080C(...);
extern void fn_801E0B48(...);
extern void fn_801E1018(...);
extern void fn_801E1440(...);
extern void fn_801E1498(...);
extern void fn_801E2014(...);
extern void fn_801E21EC(...);
extern void fn_801E2594(...);
extern void fn_801E3118(...);
extern void fn_801E323C(...);
extern void fn_801E33F4(...);
extern void sprintf(...);
extern int lbl_80367240;
extern char lbl_803682EC;
extern int lbl_803682E8;
extern void* lbl_803682F0;
extern int lbl_803682E0;
extern char jumptable_80299D20[];
extern char lbl_8027E258[];
extern char lbl_80330708[];
extern char lbl_80331FB8[];

asm void fn_801D3D3C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r24, 0x60(r1)
    mr r30, r3
    lwz r3, lbl_80367240(r0)
    lwz r31, 0x30(r30)
    bl fn_800D3590
    mr r28, r3
    lwz r3, lbl_80367240(r0)
    bl fn_801DE370
    lbz r0, lbl_803682EC(r0)
    mr r29, r3
    extsb. r0, r0
    bne L_801D3D84
    li r0, 0x1
    stw r0, lbl_803682E8(r0)
    stb r0, lbl_803682EC(r0)
    L_801D3D84:
    lwz r0, 0x0(r31)
    cmpwi r0, 0x1a1
    beq L_801D6C80
    bge L_801D4064
    cmpwi r0, 0x71
    beq L_801D58C4
    bge L_801D3F10
    cmpwi r0, 0x1c
    beq L_801D4E98
    bge L_801D3E68
    cmpwi r0, 0xd
    beq L_801D4B10
    bge L_801D3E10
    cmpwi r0, 0x6
    beq L_801D46A4
    bge L_801D3DE8
    cmpwi r0, 0x3
    beq L_801D4344
    bge L_801D3DDC
    cmpwi r0, 0x0
    beq L_801D4300
    b L_801D882C
    L_801D3DDC:
    cmpwi r0, 0x5
    bge L_801D4664
    b L_801D882C
    L_801D3DE8:
    cmpwi r0, 0xa
    beq L_801D4868
    bge L_801D3E04
    cmpwi r0, 0x8
    beq L_801D4790
    bge L_801D47C4
    b L_801D4708
    L_801D3E04:
    cmpwi r0, 0xc
    bge L_801D882C
    b L_801D4A38
    L_801D3E10:
    cmpwi r0, 0x14
    beq L_801D4D5C
    bge L_801D3E44
    cmpwi r0, 0x11
    beq L_801D4C70
    bge L_801D3E38
    cmpwi r0, 0xf
    beq L_801D4B90
    bge L_801D4C24
    b L_801D4B50
    L_801D3E38:
    cmpwi r0, 0x13
    bge L_801D4CDC
    b L_801D4CBC
    L_801D3E44:
    cmpwi r0, 0x19
    beq L_801D4DDC
    bge L_801D3E5C
    cmpwi r0, 0x18
    bge L_801D4D9C
    b L_801D882C
    L_801D3E5C:
    cmpwi r0, 0x1b
    bge L_801D4E78
    b L_801D4E28
    L_801D3E68:
    cmpwi r0, 0x32
    beq L_801D517C
    bge L_801D3EC8
    cmpwi r0, 0x23
    beq L_801D4FCC
    bge L_801D3EA4
    cmpwi r0, 0x1f
    beq L_801D882C
    bge L_801D3E98
    cmpwi r0, 0x1e
    bge L_801D4F48
    b L_801D882C
    L_801D3E98:
    cmpwi r0, 0x21
    bge L_801D882C
    b L_801D4F94
    L_801D3EA4:
    cmpwi r0, 0x2d
    beq L_801D5054
    bge L_801D3EBC
    cmpwi r0, 0x28
    beq L_801D500C
    b L_801D882C
    L_801D3EBC:
    cmpwi r0, 0x2f
    bge L_801D882C
    b L_801D50F4
    L_801D3EC8:
    cmpwi r0, 0x64
    beq L_801D5568
    bge L_801D3EEC
    cmpwi r0, 0x3c
    beq L_801D5398
    bge L_801D882C
    cmpwi r0, 0x37
    beq L_801D5368
    b L_801D882C
    L_801D3EEC:
    cmpwi r0, 0x6a
    beq L_801D5660
    bge L_801D3F04
    cmpwi r0, 0x69
    bge L_801D5624
    b L_801D882C
    L_801D3F04:
    cmpwi r0, 0x6e
    beq L_801D5894
    b L_801D882C
    L_801D3F10:
    cmpwi r0, 0xdc
    beq L_801D6400
    bge L_801D3FC8
    cmpwi r0, 0x87
    beq L_801D5FD8
    bge L_801D3F74
    cmpwi r0, 0x78
    beq L_801D5EBC
    bge L_801D3F5C
    cmpwi r0, 0x75
    beq L_801D5B98
    bge L_801D3F50
    cmpwi r0, 0x73
    beq L_801D592C
    bge L_801D59A4
    b L_801D882C
    L_801D3F50:
    cmpwi r0, 0x77
    bge L_801D5DD4
    b L_801D5BF8
    L_801D3F5C:
    cmpwi r0, 0x82
    beq L_801D5F48
    bge L_801D882C
    cmpwi r0, 0x7d
    beq L_801D5ED8
    b L_801D882C
    L_801D3F74:
    cmpwi r0, 0xd2
    beq L_801D6340
    bge L_801D3FA4
    cmpwi r0, 0xcd
    beq L_801D60DC
    bge L_801D3F98
    cmpwi r0, 0xc8
    beq L_801D6004
    b L_801D882C
    L_801D3F98:
    cmpwi r0, 0xcf
    bge L_801D882C
    b L_801D610C
    L_801D3FA4:
    cmpwi r0, 0xd6
    beq L_801D882C
    bge L_801D3FBC
    cmpwi r0, 0xd5
    bge L_801D6370
    b L_801D882C
    L_801D3FBC:
    cmpwi r0, 0xd8
    bge L_801D882C
    b L_801D63D8
    L_801D3FC8:
    cmpwi r0, 0x145
    beq L_801D6654
    bge L_801D401C
    cmpwi r0, 0x136
    beq L_801D65BC
    bge L_801D4004
    cmpwi r0, 0x131
    beq L_801D653C
    bge L_801D3FF8
    cmpwi r0, 0x12c
    beq L_801D6480
    b L_801D882C
    L_801D3FF8:
    cmpwi r0, 0x133
    bge L_801D882C
    b L_801D656C
    L_801D4004:
    cmpwi r0, 0x140
    beq L_801D663C
    bge L_801D882C
    cmpwi r0, 0x13b
    beq L_801D65DC
    b L_801D882C
    L_801D401C:
    cmpwi r0, 0x196
    beq L_801D67D8
    bge L_801D404C
    cmpwi r0, 0x193
    beq L_801D6730
    bge L_801D4040
    cmpwi r0, 0x190
    beq L_801D66DC
    b L_801D882C
    L_801D4040:
    cmpwi r0, 0x195
    bge L_801D67A8
    b L_801D882C
    L_801D404C:
    cmpwi r0, 0x19f
    beq L_801D6C38
    bge L_801D882C
    cmpwi r0, 0x19a
    beq L_801D6A50
    b L_801D882C
    L_801D4064:
    cmpwi r0, 0x2e9
    beq L_801D7BA4
    bge L_801D41C8
    cmpwi r0, 0x25d
    beq L_801D7364
    bge L_801D4128
    cmpwi r0, 0x201
    beq L_801D70DC
    bge L_801D40E0
    cmpwi r0, 0x1f8
    beq L_801D882C
    bge L_801D40B8
    cmpwi r0, 0x1f4
    beq L_801D6D68
    bge L_801D40AC
    cmpwi r0, 0x1a4
    beq L_801D6CE0
    b L_801D882C
    L_801D40AC:
    cmpwi r0, 0x1f7
    bge L_801D6DBC
    b L_801D882C
    L_801D40B8:
    cmpwi r0, 0x1fe
    beq L_801D7064
    bge L_801D40D4
    cmpwi r0, 0x1fa
    beq L_801D6E5C
    bge L_801D882C
    b L_801D6E2C
    L_801D40D4:
    cmpwi r0, 0x200
    bge L_801D70C4
    b L_801D882C
    L_801D40E0:
    cmpwi r0, 0x20d
    beq L_801D7204
    bge L_801D4110
    cmpwi r0, 0x208
    beq L_801D7184
    bge L_801D4104
    cmpwi r0, 0x203
    beq L_801D7144
    b L_801D882C
    L_801D4104:
    cmpwi r0, 0x20a
    beq L_801D71A4
    b L_801D882C
    L_801D4110:
    cmpwi r0, 0x258
    beq L_801D72C0
    bge L_801D882C
    cmpwi r0, 0x212
    beq L_801D72A4
    b L_801D882C
    L_801D4128:
    cmpwi r0, 0x2bc
    beq L_801D7720
    bge L_801D418C
    cmpwi r0, 0x269
    beq L_801D7698
    bge L_801D4168
    cmpwi r0, 0x262
    beq L_801D757C
    bge L_801D4158
    cmpwi r0, 0x25f
    bge L_801D882C
    b L_801D7394
    L_801D4158:
    cmpwi r0, 0x267
    beq L_801D75A0
    bge L_801D75E0
    b L_801D882C
    L_801D4168:
    cmpwi r0, 0x26c
    beq L_801D76C4
    bge L_801D4180
    cmpwi r0, 0x26b
    bge L_801D882C
    b L_801D76A4
    L_801D4180:
    cmpwi r0, 0x28a
    beq L_801D7700
    b L_801D882C
    L_801D418C:
    cmpwi r0, 0x2d0
    beq L_801D7B60
    bge L_801D41B0
    cmpwi r0, 0x2c6
    beq L_801D7908
    bge L_801D882C
    cmpwi r0, 0x2c1
    beq L_801D78D8
    b L_801D882C
    L_801D41B0:
    cmpwi r0, 0x2e4
    beq L_801D7B90
    bge L_801D882C
    cmpwi r0, 0x2d5
    beq L_801D7B74
    b L_801D882C
    L_801D41C8:
    cmpwi r0, 0x357
    beq L_801D815C
    bge L_801D4270
    cmpwi r0, 0x325
    beq L_801D7D40
    bge L_801D4228
    cmpwi r0, 0x2f8
    beq L_801D7BF0
    bge L_801D4204
    cmpwi r0, 0x2f3
    beq L_801D7BD4
    bge L_801D882C
    cmpwi r0, 0x2ee
    beq L_801D7BC0
    b L_801D882C
    L_801D4204:
    cmpwi r0, 0x320
    beq L_801D7C20
    bge L_801D421C
    cmpwi r0, 0x2fd
    beq L_801D7C04
    b L_801D882C
    L_801D421C:
    cmpwi r0, 0x322
    bge L_801D882C
    b L_801D7C74
    L_801D4228:
    cmpwi r0, 0x32f
    beq L_801D8074
    bge L_801D4258
    cmpwi r0, 0x32a
    beq L_801D7FDC
    bge L_801D424C
    cmpwi r0, 0x327
    bge L_801D882C
    b L_801D7D70
    L_801D424C:
    cmpwi r0, 0x32d
    beq L_801D800C
    b L_801D882C
    L_801D4258:
    cmpwi r0, 0x352
    beq L_801D8118
    bge L_801D882C
    cmpwi r0, 0x334
    beq L_801D809C
    b L_801D882C
    L_801D4270:
    cmpwi r0, 0x3de
    beq L_801D8280
    bge L_801D42C4
    cmpwi r0, 0x3a7
    beq L_801D8224
    bge L_801D42AC
    cmpwi r0, 0x389
    beq L_801D81B8
    bge L_801D42A0
    cmpwi r0, 0x384
    beq L_801D8168
    b L_801D882C
    L_801D42A0:
    cmpwi r0, 0x3a2
    beq L_801D81D4
    b L_801D882C
    L_801D42AC:
    cmpwi r0, 0x3bb
    beq L_801D8274
    bge L_801D882C
    cmpwi r0, 0x3b6
    beq L_801D8230
    b L_801D882C
    L_801D42C4:
    cmpwi r0, 0x3ed
    beq L_801D83B4
    bge L_801D42E8
    cmpwi r0, 0x3e8
    beq L_801D8350
    bge L_801D882C
    cmpwi r0, 0x3e3
    beq L_801D82D4
    b L_801D882C
    L_801D42E8:
    cmpwi r0, 0x3f7
    beq L_801D87D8
    bge L_801D882C
    cmpwi r0, 0x3f2
    beq L_801D861C
    b L_801D882C
    L_801D4300:
    lbz r24, 0x11(r31)
    mr r3, r30
    extsb r24, r24
    bl fn_801DBD84
    stb r24, 0x11(r31)
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    lbz r0, 0x10(r31)
    mr r4, r30
    la r3, lbl_803682F0(r13)
    subfic r0, r0, 0x1
    cntlzw r0, r0
    srwi r5, r0, 5
    bl fn_801E3118
    li r0, 0x3
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4344:
    bl fn_800EB774
    cmpwi r3, -0x6
    beq L_801D43E8
    bge L_801D4390
    cmpwi r3, -0x41
    beq L_801D43D0
    bge L_801D4378
    cmpwi r3, -0x80
    beq L_801D464C
    blt L_801D4658
    cmpwi r3, -0x42
    bge L_801D440C
    b L_801D4658
    L_801D4378:
    cmpwi r3, -0xd
    beq L_801D43E8
    bge L_801D4658
    cmpwi r3, -0x3f
    bge L_801D4658
    b L_801D4640
    L_801D4390:
    cmpwi r3, -0x2
    beq L_801D43DC
    bge L_801D43AC
    cmpwi r3, -0x4
    beq L_801D4400
    bge L_801D43C4
    b L_801D43F4
    L_801D43AC:
    cmpwi r3, 0x0
    beq L_801D4418
    bge L_801D4658
    li r0, 0x0
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D43C4:
    li r0, 0x5
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D43D0:
    li r0, 0xd
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D43DC:
    li r0, 0xe
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D43E8:
    li r0, 0xf
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D43F4:
    li r0, 0x18
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4400:
    li r0, 0x19
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D440C:
    li r0, 0x1e
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4418:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D44B4
    addi r24, r1, 0x30
    li r26, 0x0
    li r25, 0x0
    L_801D4430:
    mr r3, r25
    bl fn_801DC10C
    cmplwi r3, 0x0
    beq L_801D445C
    mr r3, r25
    bl fn_801DC10C
    bl fn_801DE368
    clrlwi r0, r3, 24
    addi r26, r26, 0x1
    stw r0, 0x0(r24)
    addi r24, r24, 0x4
    L_801D445C:
    addi r25, r25, 0x1
    cmpwi r25, 0x5
    blt L_801D4430
    addi r3, r1, 0x30
    slwi r4, r26, 2
    li r5, 0x1
    addi r0, r26, 0x1
    stwx r5, r3, r4
    slwi r4, r0, 2
    li r5, 0x20
    addi r0, r26, 0x2
    stwx r5, r3, r4
    slwi r4, r0, 2
    li r5, 0x63
    addi r0, r26, 0x3
    stwx r5, r3, r4
    slwi r0, r0, 2
    li r4, -0x1
    stwx r4, r3, r0
    mr r4, r30
    bl fn_801DE0EC
    b L_801D45CC
    L_801D44B4:
    li r28, 0x0
    addi r24, r1, 0x8
    mr r25, r28
    L_801D44C0:
    mr r3, r25
    bl fn_801DC10C
    cmplwi r3, 0x0
    beq L_801D44EC
    mr r3, r25
    bl fn_801DC10C
    bl fn_801DE368
    clrlwi r0, r3, 24
    addi r28, r28, 0x1
    stw r0, 0x0(r24)
    addi r24, r24, 0x4
    L_801D44EC:
    addi r25, r25, 0x1
    cmpwi r25, 0x5
    blt L_801D44C0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_801DE3D0
    clrlwi r3, r3, 24
    subi r0, r3, 0x2
    cmpwi r0, 0x1
    blt L_801D4538
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_801DE3D0
    clrlwi r3, r3, 24
    slwi r0, r28, 2
    subi r4, r3, 0x2
    addi r3, r1, 0x8
    stwx r4, r3, r0
    addi r28, r28, 0x1
    L_801D4538:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_801DE3D0
    clrlwi r3, r3, 24
    subi r0, r3, 0x1
    cmpwi r0, 0x1
    blt L_801D4578
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_801DE3D0
    clrlwi r3, r3, 24
    slwi r0, r28, 2
    subi r4, r3, 0x1
    addi r3, r1, 0x8
    stwx r4, r3, r0
    addi r28, r28, 0x1
    L_801D4578:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_801DE3D0
    clrlwi r5, r3, 24
    addi r3, r1, 0x8
    slwi r4, r28, 2
    addi r0, r28, 0x1
    stwx r5, r3, r4
    slwi r4, r0, 2
    li r5, 0x20
    addi r0, r28, 0x2
    stwx r5, r3, r4
    slwi r4, r0, 2
    li r5, 0x63
    addi r0, r28, 0x3
    stwx r5, r3, r4
    slwi r0, r0, 2
    li r4, -0x1
    stwx r4, r3, r0
    mr r4, r30
    bl fn_801DE0EC
    L_801D45CC:
    lbz r0, 0x10(r31)
    cmpwi r0, 0x1
    beq L_801D4600
    bge L_801D45E8
    cmpwi r0, 0x0
    bge L_801D45F4
    b L_801D882C
    L_801D45E8:
    cmpwi r0, 0x3
    bge L_801D882C
    b L_801D460C
    L_801D45F4:
    li r0, 0x32
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4600:
    li r0, 0x258
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D460C:
    li r0, 0x0
    lis r3, lbl_80331FB8@ha
    stb r0, 0x10(r31)
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E33F4
    clrlwi. r0, r3, 24
    beq L_801D4634
    li r0, 0x2bc
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4634:
    li r0, 0x32
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4640:
    li r0, 0x23
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D464C:
    li r0, 0x28
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4658:
    li r0, 0x5
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4664:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x2a4
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D46A4:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    bne L_801D46BC
    li r0, 0x2d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D46BC:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2cd
    bl fn_8000E0E4
    lis r4, lbl_8027E258@ha
    mr r24, r3
    addi r3, r4, lbl_8027E258@l
    addi r3, r3, 0x2c3
    bl fn_8000E0E4
    lis r4, lbl_8027E258@ha
    mr r5, r3
    addi r4, r4, lbl_8027E258@l
    mr r6, r24
    addi r3, r31, 0x1a
    addi r4, r4, 0x2b2
    crxor 6,6,6
    bl sprintf
    li r0, 0x7
    stw r0, 0x0(r31)
    L_801D4708:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D4740
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    li r0, 0x0
    stb r0, 0x1a(r31)
    b L_801D882C
    L_801D4740:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D882C
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D4768
    li r3, 0x1b
    bl fn_80006220
    L_801D4768:
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    b L_801D882C
    L_801D4790:
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x2f4
    li r5, 0x1
    addi r7, r6, 0x2d4
    li r6, 0x0
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x9
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D47C4:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D4834
    li r0, 0xa
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x307
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x330
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    bl fn_801DDBA8
    li r0, 0x0
    addi r3, r31, 0x330
    stb r0, 0x14(r31)
    lbz r4, 0x14(r31)
    extsb r4, r4
    bl fn_801DE3BC
    lha r4, 0x33e(r31)
    addi r3, r31, 0x52e
    lha r5, 0x340(r31)
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8E18
    b L_801D882C
    L_801D4834:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D4854
    li r3, 0x1b
    bl fn_80006220
    L_801D4854:
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D4868:
    lbz r27, 0x14(r31)
    rlwinm. r0, r28, 0, 23, 23
    li r26, 0x0
    extsb r27, r27
    beq L_801D48C8
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x318
    bl fn_801475FC
    lbz r5, 0x14(r31)
    li r4, 0xb
    li r0, 0x0
    addi r3, r31, 0x330
    stb r5, 0x18(r31)
    stw r4, 0x0(r31)
    stb r0, 0x19(r31)
    bl fn_801DE3C4
    addi r3, r31, 0x52e
    bl fn_801D8E08
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D48C8:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D4914
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D4904
    li r3, 0x1b
    bl fn_80006220
    L_801D4904:
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    L_801D4914:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801D4958
    lbz r3, 0x14(r31)
    subi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bge L_801D4944
    li r0, 0x0
    stb r0, 0x14(r31)
    L_801D4944:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D4958
    li r26, 0x1
    L_801D4958:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801D49A0
    lbz r3, 0x14(r31)
    addi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x2
    ble L_801D498C
    li r0, 0x2
    stb r0, 0x14(r31)
    L_801D498C:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D49A0
    li r26, 0x1
    L_801D49A0:
    clrlwi r0, r26, 24
    cmplwi r0, 0x1
    bne L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl fn_801475FC
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801D49F8
    bge L_801D49E0
    cmpwi r0, 0x0
    bge L_801D49EC
    b L_801D4A0C
    L_801D49E0:
    cmpwi r0, 0x3
    bge L_801D4A0C
    b L_801D4A04
    L_801D49EC:
    lha r25, 0x33e(r31)
    lha r24, 0x340(r31)
    b L_801D4A0C
    L_801D49F8:
    lha r25, 0x342(r31)
    lha r24, 0x344(r31)
    b L_801D4A0C
    L_801D4A04:
    lha r25, 0x346(r31)
    lha r24, 0x348(r31)
    L_801D4A0C:
    mr r4, r25
    mr r5, r24
    addi r3, r31, 0x52e
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8D78
    lbz r4, 0x14(r31)
    addi r3, r31, 0x330
    extsb r4, r4
    bl fn_801DE3BC
    b L_801D882C
    L_801D4A38:
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801DE360
    lbz r0, 0x18(r31)
    clrlwi r3, r3, 24
    cntlzw r3, r3
    extsb r0, r0
    cmpwi r0, 0x1
    srwi r3, r3, 5
    beq L_801D4A94
    bge L_801D4A70
    cmpwi r0, 0x0
    bge L_801D4A7C
    b L_801D4ABC
    L_801D4A70:
    cmpwi r0, 0x3
    bge L_801D4ABC
    b L_801D4AA8
    L_801D4A7C:
    clrlwi. r0, r3, 24
    li r3, 0x3
    beq L_801D4A8C
    li r3, 0x0
    L_801D4A8C:
    mr r24, r3
    b L_801D4ABC
    L_801D4A94:
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r24, r0, 31
    b L_801D4ABC
    L_801D4AA8:
    clrlwi. r0, r3, 24
    li r3, 0x1
    beq L_801D4AB8
    li r3, 0x2
    L_801D4AB8:
    mr r24, r3
    L_801D4ABC:
    lbz r0, 0x19(r31)
    mr r4, r24
    la r3, lbl_803682F0(r13)
    extsb r5, r0
    neg r0, r5
    or r0, r0, r5
    srwi r5, r0, 31
    bl fn_801E1440
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D4AFC
    li r3, 0x1a
    bl fn_80006220
    L_801D4AFC:
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D4B10:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x344
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4B50:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x351
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4B90:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    bne L_801D4BDC
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x35e
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x2d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4BDC:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x36d
    li r5, 0x1
    addi r7, r6, 0x2d4
    li r6, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x10
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4C24:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D4C64
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x37b
    li r5, 0x1
    addi r7, r6, 0x2d4
    li r6, 0x0
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x11
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4C64:
    li r0, 0x14
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4C70:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D4CB0
    mr r3, r30
    bl fn_800E99E4
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x38a
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x12
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4CB0:
    li r0, 0x14
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4CBC:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x13
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D4CDC:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D4D1C
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x39a
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x0
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4D1C:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x3ab
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4D5C:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x3bc
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4D9C:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x3cb
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4DDC:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    bne L_801D4DF4
    li r0, 0x23
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4DF4:
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x3d5
    li r5, 0x0
    addi r7, r6, 0x2d4
    li r6, 0x0
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x1a
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4E28:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D4E6C
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801E323C
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x3e3
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x1b
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4E6C:
    li r0, 0x8
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4E78:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x1c
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D4E98:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D4ED8
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x3ef
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x0
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4ED8:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    bl fn_800EB774
    cmpwi r3, -0x5
    bne L_801D4F1C
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x3cb
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    b L_801D4F3C
    L_801D4F1C:
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x3fd
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    L_801D4F3C:
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4F48:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801DF5D8
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x40b
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x20
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D4F94:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D882C
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x0
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    li r0, 0x0
    stb r0, 0x1a(r31)
    b L_801D882C
    L_801D4FCC:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x417
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x2d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D500C:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    addi r3, r31, 0x330
    bl fn_801DE378
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x1
    addi r4, r4, 0x428
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D5054:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    bne L_801D50A8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x43e
    bl fn_8000E0E4
    lis r4, lbl_8027E258@ha
    mr r24, r3
    addi r3, r4, lbl_8027E258@l
    addi r3, r3, 0x435
    bl fn_8000E0E4
    lis r4, lbl_8027E258@ha
    mr r5, r3
    addi r4, r4, lbl_8027E258@l
    mr r6, r24
    addi r3, r31, 0x1a
    addi r4, r4, 0x2b2
    crxor 6,6,6
    bl sprintf
    b L_801D50EC
    L_801D50A8:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2cd
    bl fn_8000E0E4
    lis r4, lbl_8027E258@ha
    mr r24, r3
    addi r3, r4, lbl_8027E258@l
    addi r3, r3, 0x435
    bl fn_8000E0E4
    lis r4, lbl_8027E258@ha
    mr r5, r3
    addi r4, r4, lbl_8027E258@l
    mr r6, r24
    addi r3, r31, 0x1a
    addi r4, r4, 0x2b2
    crxor 6,6,6
    bl sprintf
    L_801D50EC:
    li r0, 0x2e
    stw r0, 0x0(r31)
    L_801D50F4:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D512C
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x0
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    li r0, 0x0
    stb r0, 0x1a(r31)
    b L_801D882C
    L_801D512C:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D882C
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D5154
    li r3, 0x1b
    bl fn_80006220
    L_801D5154:
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    b L_801D882C
    L_801D517C:
    li r25, 0x0
    mr r24, r31
    L_801D5184:
    addi r3, r24, 0x7c
    bl fn_801D8D68
    addi r25, r25, 0x1
    addi r24, r24, 0x34
    cmpwi r25, 0x6
    blt L_801D5184
    li r25, 0x0
    mr r24, r31
    L_801D51A4:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D51A4
    li r0, 0x0
    stb r0, 0x15(r31)
    bl fn_801DBFF8
    mr r29, r3
    bl fn_801DC0CC
    cmplwi r3, 0x0
    beq L_801D5200
    lbz r0, 0x15(r31)
    li r5, 0x2
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D5200:
    cmpwi r29, 0x1
    blt L_801D5230
    lbz r0, 0x15(r31)
    li r5, 0x1
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D5230:
    cmpwi r29, 0x1
    blt L_801D5268
    cmpwi r29, 0x5
    bge L_801D5268
    lbz r0, 0x15(r31)
    li r5, 0x3
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D5268:
    cmpwi r29, 0x1
    blt L_801D5298
    lbz r0, 0x15(r31)
    li r5, 0x4
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D5298:
    cmpwi r29, 0x5
    beq L_801D52C8
    lbz r0, 0x15(r31)
    li r5, 0x0
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D52C8:
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E33F4
    clrlwi. r0, r3, 24
    beq L_801D5304
    lbz r0, 0x15(r31)
    li r5, 0x6
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D5304:
    lbz r3, 0x11(r31)
    extsb. r0, r3
    blt L_801D5324
    lbz r0, 0x15(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    blt L_801D532C
    L_801D5324:
    li r0, 0x0
    stb r0, 0x11(r31)
    L_801D532C:
    lbz r3, 0x11(r31)
    li r5, 0x37
    li r0, 0x0
    mr r4, r30
    extsb r6, r3
    li r3, 0xf
    mulli r6, r6, 0x34
    add r7, r31, r6
    lha r6, 0x7c(r7)
    ori r6, r6, 0x2
    sth r6, 0x7c(r7)
    stw r5, 0x0(r31)
    stw r0, 0x4(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D5368:
    lbz r0, 0x11(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x34
    add r5, r31, r0
    lha r4, 0x88(r5)
    lha r5, 0x8a(r5)
    bl fn_801D8E18
    li r0, 0x3c
    stw r0, 0x0(r31)
    L_801D5398:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D53C0
    li r0, 0x3de
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D53C0:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D53E8
    li r0, 0x384
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D53E8:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D54A0
    lbz r0, 0x11(r31)
    extsb r27, r0
    mulli r0, r27, 0x34
    add r3, r31, r0
    lha r0, 0x7c(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x7c(r3)
    lbz r3, 0x11(r31)
    subi r0, r3, 0x1
    stb r0, 0x11(r31)
    lbz r0, 0x11(r31)
    extsb. r0, r0
    bge L_801D5438
    lbz r3, 0x15(r31)
    subi r0, r3, 0x1
    stb r0, 0x11(r31)
    L_801D5438:
    lbz r0, 0x11(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x34
    add r4, r31, r0
    lha r0, 0x7c(r4)
    ori r0, r0, 0x2
    sth r0, 0x7c(r4)
    lbz r0, 0x11(r31)
    extsb r0, r0
    mulli r0, r0, 0x34
    add r5, r31, r0
    lha r4, 0x88(r5)
    lha r5, 0x8a(r5)
    bl fn_801D8D78
    lbz r0, 0x11(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D54A0
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x446
    bl fn_801475FC
    L_801D54A0:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x11(r31)
    extsb r27, r0
    mulli r0, r27, 0x34
    add r3, r31, r0
    lha r0, 0x7c(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x7c(r3)
    lbz r3, 0x11(r31)
    addi r0, r3, 0x1
    stb r0, 0x11(r31)
    lbz r0, 0x15(r31)
    lbz r4, 0x11(r31)
    extsb r3, r0
    extsb r4, r4
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L_801D54FC
    li r0, 0x0
    stb r0, 0x11(r31)
    L_801D54FC:
    lbz r0, 0x11(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x34
    add r4, r31, r0
    lha r0, 0x7c(r4)
    ori r0, r0, 0x2
    sth r0, 0x7c(r4)
    lbz r0, 0x11(r31)
    extsb r0, r0
    mulli r0, r0, 0x34
    add r5, r31, r0
    lha r4, 0x88(r5)
    lha r5, 0x8a(r5)
    bl fn_801D8D78
    lbz r0, 0x11(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x446
    bl fn_801475FC
    b L_801D882C
    L_801D5568:
    mr r3, r31
    li r4, 0x0
    bl fn_801DBEA8
    li r0, -0x1
    mr r24, r31
    stb r0, 0x12(r31)
    li r25, 0x0
    L_801D5584:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D5584
    li r25, 0x0
    mr r24, r31
    L_801D55B0:
    mr r4, r31
    addi r3, r24, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    lha r0, 0x1b4(r24)
    rlwinm. r0, r0, 0, 29, 29
    bne L_801D55E0
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    bne L_801D55E0
    stb r25, 0x12(r31)
    L_801D55E0:
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D55B0
    lbz r5, 0x12(r31)
    li r0, 0x69
    mr r4, r30
    li r3, 0x14
    extsb r5, r5
    mulli r5, r5, 0x4c
    add r6, r31, r5
    lha r5, 0x1b4(r6)
    ori r5, r5, 0x2
    sth r5, 0x1b4(r6)
    stw r0, 0x0(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D5624:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    addi r3, r31, 0x5c
    li r4, 0x0
    bl fn_801D88B0
    li r0, 0x6a
    stw r0, 0x0(r31)
    L_801D5660:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D56DC
    bl fn_801DC0CC
    cmplwi r3, 0x0
    beq L_801D56BC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x462
    li r5, 0x1
    addi r7, r6, 0x2d4
    li r6, 0x1
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x6e
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D56BC:
    li r0, 0x73
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D56DC:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D5704
    li r0, 0x3b6
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D5704:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D57C8
    lbz r0, 0x12(r31)
    li r3, 0x4
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D5734:
    lbz r4, 0x12(r31)
    subi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    bge L_801D5750
    stb r3, 0x12(r31)
    L_801D5750:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L_801D5734
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D57C8
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D57C8:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x12(r31)
    li r3, 0x0
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D57F8:
    lbz r4, 0x12(r31)
    addi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D5818
    stb r3, 0x12(r31)
    L_801D5818:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L_801D57F8
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D5894:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D58B8
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801E00EC
    li r0, 0x71
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D58B8:
    li r0, 0x69
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D58C4:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D58E4
    li r0, 0x73
    addi r3, r31, 0x60
    stw r0, 0x0(r31)
    bl fn_801D8894
    b L_801D882C
    L_801D58E4:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x488
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x69
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D592C:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x307
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x330
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    bl fn_801DDBA8
    li r0, 0x0
    addi r3, r31, 0x330
    stb r0, 0x14(r31)
    lbz r4, 0x14(r31)
    extsb r4, r4
    bl fn_801DE3BC
    lha r4, 0x33e(r31)
    addi r3, r31, 0x52e
    lha r5, 0x340(r31)
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8E18
    addi r3, r31, 0x5c
    li r4, 0x66
    bl fn_801D88B0
    addi r3, r31, 0x5c
    li r4, -0x9
    bl fn_801D888C
    li r0, 0x74
    stw r0, 0x0(r31)
    L_801D59A4:
    lbz r4, 0x14(r31)
    rlwinm. r0, r28, 0, 23, 23
    li r26, 0x0
    extsb r27, r4
    beq L_801D5A34
    lis r3, lbl_80331FB8@ha
    stb r4, 0x18(r31)
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E33F4
    clrlwi. r0, r3, 24
    beq L_801D59F0
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2d4
    bl fn_801475FC
    li r0, 0x75
    stw r0, 0x0(r31)
    b L_801D5A14
    L_801D59F0:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x318
    bl fn_801475FC
    li r3, 0x77
    li r0, 0x0
    stw r3, 0x0(r31)
    stb r0, 0x19(r31)
    L_801D5A14:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    addi r3, r31, 0x52e
    bl fn_801D8E08
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D5A34:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D5A74
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    li r0, 0x69
    addi r3, r31, 0x330
    stw r0, 0x0(r31)
    bl fn_801DE3C4
    addi r3, r31, 0x52e
    bl fn_801D8E08
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    L_801D5A74:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801D5AB8
    lbz r3, 0x14(r31)
    subi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bge L_801D5AA4
    li r0, 0x0
    stb r0, 0x14(r31)
    L_801D5AA4:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D5AB8
    li r26, 0x1
    L_801D5AB8:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801D5B00
    lbz r3, 0x14(r31)
    addi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x2
    ble L_801D5AEC
    li r0, 0x2
    stb r0, 0x14(r31)
    L_801D5AEC:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D5B00
    li r26, 0x1
    L_801D5B00:
    clrlwi r0, r26, 24
    cmplwi r0, 0x1
    bne L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl fn_801475FC
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801D5B58
    bge L_801D5B40
    cmpwi r0, 0x0
    bge L_801D5B4C
    b L_801D5B6C
    L_801D5B40:
    cmpwi r0, 0x3
    bge L_801D5B6C
    b L_801D5B64
    L_801D5B4C:
    lha r25, 0x33e(r31)
    lha r24, 0x340(r31)
    b L_801D5B6C
    L_801D5B58:
    lha r25, 0x342(r31)
    lha r24, 0x344(r31)
    b L_801D5B6C
    L_801D5B64:
    lha r25, 0x346(r31)
    lha r24, 0x348(r31)
    L_801D5B6C:
    mr r4, r25
    mr r5, r24
    addi r3, r31, 0x52e
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8D78
    lbz r4, 0x14(r31)
    addi r3, r31, 0x330
    extsb r4, r4
    bl fn_801DE3BC
    b L_801D882C
    L_801D5B98:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x49b
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x330
    li r5, 0x1
    li r6, 0x0
    li r7, 0x2
    bl fn_801DDBA8
    li r0, 0x0
    addi r3, r31, 0x330
    stb r0, 0x14(r31)
    lbz r4, 0x14(r31)
    extsb r4, r4
    bl fn_801DE3BC
    lha r4, 0x33e(r31)
    addi r3, r31, 0x52e
    lha r5, 0x340(r31)
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8E18
    li r0, 0x76
    stw r0, 0x0(r31)
    L_801D5BF8:
    lbz r27, 0x14(r31)
    rlwinm. r0, r28, 0, 23, 23
    li r26, 0x0
    extsb r27, r27
    beq L_801D5C50
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x318
    bl fn_801475FC
    li r0, 0x77
    addi r3, r31, 0x330
    stw r0, 0x0(r31)
    lbz r0, 0x14(r31)
    stb r0, 0x19(r31)
    bl fn_801DE3C4
    addi r3, r31, 0x52e
    bl fn_801D8E08
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D5C50:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D5CB0
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E33F4
    clrlwi. r0, r3, 24
    beq L_801D5C78
    li r0, 0x73
    stw r0, 0x0(r31)
    b L_801D5C80
    L_801D5C78:
    li r0, 0x69
    stw r0, 0x0(r31)
    L_801D5C80:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    addi r3, r31, 0x330
    bl fn_801DE3C4
    addi r3, r31, 0x52e
    bl fn_801D8E08
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    L_801D5CB0:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801D5CF4
    lbz r3, 0x14(r31)
    subi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bge L_801D5CE0
    li r0, 0x0
    stb r0, 0x14(r31)
    L_801D5CE0:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D5CF4
    li r26, 0x1
    L_801D5CF4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801D5D3C
    lbz r3, 0x14(r31)
    addi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    ble L_801D5D28
    li r0, 0x1
    stb r0, 0x14(r31)
    L_801D5D28:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D5D3C
    li r26, 0x1
    L_801D5D3C:
    clrlwi r0, r26, 24
    cmplwi r0, 0x1
    bne L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl fn_801475FC
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801D5D94
    bge L_801D5D7C
    cmpwi r0, 0x0
    bge L_801D5D88
    b L_801D5DA8
    L_801D5D7C:
    cmpwi r0, 0x3
    bge L_801D5DA8
    b L_801D5DA0
    L_801D5D88:
    lha r25, 0x33e(r31)
    lha r24, 0x340(r31)
    b L_801D5DA8
    L_801D5D94:
    lha r25, 0x342(r31)
    lha r24, 0x344(r31)
    b L_801D5DA8
    L_801D5DA0:
    lha r25, 0x346(r31)
    lha r24, 0x348(r31)
    L_801D5DA8:
    mr r4, r25
    mr r5, r24
    addi r3, r31, 0x52e
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8D78
    lbz r4, 0x14(r31)
    addi r3, r31, 0x330
    extsb r4, r4
    bl fn_801DE3BC
    b L_801D882C
    L_801D5DD4:
    addi r3, r31, 0x5c
    li r4, 0x0
    bl fn_801D88B0
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801DE360
    lbz r0, 0x18(r31)
    clrlwi r3, r3, 24
    cntlzw r3, r3
    extsb r0, r0
    cmpwi r0, 0x1
    srwi r3, r3, 5
    beq L_801D5E3C
    bge L_801D5E18
    cmpwi r0, 0x0
    bge L_801D5E24
    b L_801D5E64
    L_801D5E18:
    cmpwi r0, 0x3
    bge L_801D5E64
    b L_801D5E50
    L_801D5E24:
    clrlwi. r0, r3, 24
    li r3, 0x3
    beq L_801D5E34
    li r3, 0x0
    L_801D5E34:
    mr r24, r3
    b L_801D5E64
    L_801D5E3C:
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r24, r0, 31
    b L_801D5E64
    L_801D5E50:
    clrlwi. r0, r3, 24
    li r3, 0x1
    beq L_801D5E60
    li r3, 0x2
    L_801D5E60:
    mr r24, r3
    L_801D5E64:
    lbz r0, 0x19(r31)
    mr r5, r24
    lbz r4, 0x12(r31)
    mr r7, r30
    extsb r6, r0
    la r3, lbl_803682F0(r13)
    neg r0, r6
    extsb r4, r4
    or r0, r0, r6
    srwi r6, r0, 31
    bl fn_801E1498
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x4ab
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x78
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D5EBC:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x7d
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x5
    bl fn_801DDDE8
    L_801D5ED8:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D5F00
    lbz r4, 0x12(r31)
    la r3, lbl_803682F0(r13)
    extsb r4, r4
    bl fn_801E21EC
    li r0, 0x82
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D5F00:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x4b5
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x69
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D5F48:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D5F90
    lbz r0, 0x12(r31)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    extsb r0, r0
    mulli r5, r0, 0x4c
    addi r4, r3, 0x4c1
    addi r3, r5, 0x1b4
    add r3, r31, r3
    bl fn_801D8854
    li r0, 0x87
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x64
    bl fn_801DDDE8
    b L_801D882C
    L_801D5F90:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x4d2
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x69
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D5FD8:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r3, 0x1c
    bl fn_80006220
    lbz r3, 0x12(r31)
    extsb r3, r3
    bl fn_80006160
    mr r3, r30
    bl fn_8000C188
    b L_801D882C
    L_801D6004:
    mr r3, r31
    li r4, 0x1
    bl fn_801DBEA8
    li r0, -0x1
    mr r24, r31
    stb r0, 0x12(r31)
    li r25, 0x0
    L_801D6020:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D6020
    lis r3, lbl_80331FB8@ha
    mr r25, r31
    addi r24, r3, lbl_80331FB8@l
    li r26, 0x0
    L_801D6054:
    mr r4, r31
    addi r3, r25, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    lha r0, 0x1b4(r25)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D6098
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    beq L_801D6094
    mr r3, r24
    bl fn_801DE358
    clrlwi r0, r3, 24
    cmpw r26, r0
    bne L_801D6098
    L_801D6094:
    stb r26, 0x12(r31)
    L_801D6098:
    addi r26, r26, 0x1
    addi r25, r25, 0x4c
    cmpwi r26, 0x5
    blt L_801D6054
    lbz r5, 0x12(r31)
    li r0, 0xcd
    mr r4, r30
    li r3, 0x14
    extsb r5, r5
    mulli r5, r5, 0x4c
    add r6, r31, r5
    lha r5, 0x1b4(r6)
    ori r5, r5, 0x2
    sth r5, 0x1b4(r6)
    stw r0, 0x0(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D60DC:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0xce
    stw r0, 0x0(r31)
    L_801D610C:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D6188
    bl fn_801DC0CC
    cmplwi r3, 0x0
    beq L_801D6168
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x462
    li r5, 0x1
    addi r7, r6, 0x318
    li r6, 0x1
    li r8, 0x0
    bl fn_801DC150
    li r0, 0xd2
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6168:
    li r0, 0xd7
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x318
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6188:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D61B0
    li r0, 0x3b6
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D61B0:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D6274
    lbz r0, 0x12(r31)
    li r3, 0x4
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D61E0:
    lbz r4, 0x12(r31)
    subi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    bge L_801D61FC
    stb r3, 0x12(r31)
    L_801D61FC:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D61E0
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D6274
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D6274:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x12(r31)
    li r3, 0x0
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D62A4:
    lbz r4, 0x12(r31)
    addi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D62C4
    stb r3, 0x12(r31)
    L_801D62C4:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D62A4
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D6340:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D6364
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801E00EC
    li r0, 0xd5
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6364:
    li r0, 0xcd
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6370:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D6390
    li r0, 0xd7
    addi r3, r31, 0x60
    stw r0, 0x0(r31)
    bl fn_801D8894
    b L_801D882C
    L_801D6390:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x488
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0xcd
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D63D8:
    lbz r4, 0x12(r31)
    la r3, lbl_803682F0(r13)
    extsb r4, r4
    bl fn_801E21EC
    li r0, 0xdc
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0xa
    bl fn_801DDDE8
    b L_801D882C
    L_801D6400:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D6438
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r3, 0x1c
    bl fn_80006220
    lbz r3, 0x12(r31)
    extsb r3, r3
    bl fn_80006160
    mr r3, r30
    bl fn_8000C188
    b L_801D882C
    L_801D6438:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x4df
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0xcd
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6480:
    mr r3, r31
    li r4, 0x2
    bl fn_801DBEA8
    li r0, -0x1
    mr r24, r31
    stb r0, 0x12(r31)
    li r25, 0x0
    L_801D649C:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D649C
    li r25, 0x0
    mr r24, r31
    L_801D64C8:
    mr r4, r31
    addi r3, r24, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    lha r0, 0x1b4(r24)
    rlwinm. r0, r0, 0, 28, 28
    beq L_801D64F8
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    bne L_801D64F8
    stb r25, 0x12(r31)
    L_801D64F8:
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D64C8
    lbz r5, 0x12(r31)
    li r0, 0x131
    mr r4, r30
    li r3, 0x14
    extsb r5, r5
    mulli r5, r5, 0x4c
    add r6, r31, r5
    lha r5, 0x1b4(r6)
    ori r5, r5, 0x2
    sth r5, 0x1b4(r6)
    stw r0, 0x0(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D653C:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0x132
    stw r0, 0x0(r31)
    L_801D656C:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D6594
    li r0, 0x136
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x318
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6594:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D882C
    li r0, 0x3b6
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D65BC:
    la r3, lbl_803682F0(r13)
    bl fn_801E080C
    li r0, 0x13b
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0xa
    bl fn_801DDDE8
    b L_801D882C
    L_801D65DC:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D65F4
    li r0, 0x140
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D65F4:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x4eb
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x131
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D663C:
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801E00EC
    li r0, 0x145
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6654:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D6694
    addi r3, r31, 0x60
    bl fn_801D8894
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r3, 0x1d
    bl fn_80006220
    lbz r3, 0x12(r31)
    extsb r3, r3
    bl fn_80006160
    mr r3, r30
    bl fn_8000C188
    b L_801D882C
    L_801D6694:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x488
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x131
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D66DC:
    mr r3, r31
    li r4, 0x3
    bl fn_801DBEA8
    li r0, -0x1
    mr r24, r31
    stb r0, 0x12(r31)
    li r25, 0x0
    L_801D66F8:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D66F8
    mr r4, r30
    li r3, 0x14
    bl fn_801DDDE8
    li r0, 0x193
    stw r0, 0x0(r31)
    L_801D6730:
    li r25, 0x0
    mr r24, r31
    L_801D6738:
    mr r4, r31
    addi r3, r24, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    lha r0, 0x1b4(r24)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D6768
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    bne L_801D6768
    stb r25, 0x12(r31)
    L_801D6768:
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D6738
    lbz r0, 0x12(r31)
    addi r3, r31, 0x52e
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    bl fn_801D8E08
    li r0, 0x195
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D67A8:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0x196
    stw r0, 0x0(r31)
    L_801D67D8:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D6898
    li r0, -0x1
    mr r24, r31
    stb r0, 0x13(r31)
    li r25, 0x0
    L_801D67F0:
    mr r3, r25
    bl fn_801DC10C
    cmplwi r3, 0x0
    beq L_801D6810
    lha r0, 0x1b4(r24)
    ori r0, r0, 0x4
    sth r0, 0x1b4(r24)
    b L_801D6824
    L_801D6810:
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    bne L_801D6824
    stb r25, 0x13(r31)
    L_801D6824:
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D67F0
    lbz r0, 0x13(r31)
    addi r3, r31, 0x52e
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0x19a
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6898:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D68C0
    li r0, 0x3b6
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D68C0:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D6984
    lbz r0, 0x12(r31)
    li r3, 0x4
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D68F0:
    lbz r4, 0x12(r31)
    subi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    bge L_801D690C
    stb r3, 0x12(r31)
    L_801D690C:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D68F0
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D6984
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D6984:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x12(r31)
    li r3, 0x0
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D69B4:
    lbz r4, 0x12(r31)
    addi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D69D4
    stb r3, 0x12(r31)
    L_801D69D4:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D69B4
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D6A50:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D6A78
    li r0, 0x19f
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6A78:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D6AA8
    li r0, 0x193
    addi r3, r31, 0x52e
    stw r0, 0x0(r31)
    bl fn_801D8E08
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    b L_801D882C
    L_801D6AA8:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D6B6C
    lbz r0, 0x13(r31)
    li r3, 0x4
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D6AD8:
    lbz r4, 0x13(r31)
    subi r0, r4, 0x1
    stb r0, 0x13(r31)
    lbz r0, 0x13(r31)
    extsb. r0, r0
    bge L_801D6AF4
    stb r3, 0x13(r31)
    L_801D6AF4:
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L_801D6AD8
    add r4, r31, r4
    addi r3, r31, 0x52e
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D6B6C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D6B6C:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x13(r31)
    li r3, 0x0
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D6B9C:
    lbz r4, 0x13(r31)
    addi r0, r4, 0x1
    stb r0, 0x13(r31)
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D6BBC
    stb r3, 0x13(r31)
    L_801D6BBC:
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L_801D6B9C
    add r4, r31, r4
    addi r3, r31, 0x52e
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D6C38:
    lbz r4, 0x12(r31)
    mr r6, r30
    lbz r5, 0x13(r31)
    la r3, lbl_803682F0(r13)
    extsb r4, r4
    extsb r5, r5
    bl fn_801E0B48
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x4fb
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x1a1
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6C80:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x1a4
    stw r0, 0x0(r31)
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D6CD0
    lbz r0, 0x13(r31)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    extsb r0, r0
    mulli r5, r0, 0x4c
    addi r4, r3, 0x4c1
    addi r3, r5, 0x1b4
    add r3, r31, r3
    bl fn_801D8854
    mr r4, r30
    li r3, 0x64
    bl fn_801DDDE8
    b L_801D882C
    L_801D6CD0:
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D6CE0:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D6D20
    bl fn_801DBFF8
    cmpwi r3, 0x1
    blt L_801D6D14
    cmpwi r3, 0x5
    bge L_801D6D14
    li r3, -0x1
    li r0, 0x193
    stb r3, 0x12(r31)
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6D14:
    li r0, 0x3b6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6D20:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x506
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x193
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6D68:
    mr r3, r31
    li r4, 0x4
    bl fn_801DBEA8
    li r0, -0x1
    mr r24, r31
    stb r0, 0x12(r31)
    li r25, 0x0
    L_801D6D84:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D6D84
    li r0, 0x1f7
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x14
    bl fn_801DDDE8
    L_801D6DBC:
    li r25, 0x0
    mr r24, r31
    L_801D6DC4:
    mr r4, r31
    addi r3, r24, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    lha r0, 0x1b4(r24)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D6DF4
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    bne L_801D6DF4
    stb r25, 0x12(r31)
    L_801D6DF4:
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D6DC4
    lbz r3, 0x12(r31)
    li r0, 0x1f9
    extsb r3, r3
    mulli r3, r3, 0x4c
    add r4, r31, r3
    lha r3, 0x1b4(r4)
    ori r3, r3, 0x2
    sth r3, 0x1b4(r4)
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D6E2C:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0x1fa
    stw r0, 0x0(r31)
    L_801D6E5C:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D6EAC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x512
    li r5, 0x1
    addi r7, r6, 0x2d4
    li r6, 0x1
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x1fe
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6EAC:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D6ED4
    li r0, 0x3b6
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D6ED4:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D6F98
    lbz r0, 0x12(r31)
    li r3, 0x4
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D6F04:
    lbz r4, 0x12(r31)
    subi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    bge L_801D6F20
    stb r3, 0x12(r31)
    L_801D6F20:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D6F04
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D6F98
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D6F98:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x12(r31)
    li r3, 0x0
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r4)
    L_801D6FC8:
    lbz r4, 0x12(r31)
    addi r0, r4, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D6FE8
    stb r3, 0x12(r31)
    L_801D6FE8:
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r4, r0, 0x4c
    addi r0, r4, 0x1b4
    lhax r0, r31, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D6FC8
    add r4, r31, r4
    addi r3, r31, 0x51a
    lha r0, 0x1b4(r4)
    li r6, 0x1
    li r7, 0x0
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D7064:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D70B8
    bl fn_801DC0CC
    cmplwi r3, 0x0
    beq L_801D7088
    bl fn_801DC0CC
    bl fn_801DE350
    b L_801D708C
    L_801D7088:
    li r3, 0xff
    L_801D708C:
    lbz r4, 0x12(r31)
    clrlwi r0, r3, 24
    extsb r3, r4
    cmpw r3, r0
    bne L_801D70AC
    li r0, 0x200
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D70AC:
    li r0, 0x203
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D70B8:
    li r0, 0x1f7
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D70C4:
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801E00EC
    li r0, 0x201
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D70DC:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D70FC
    li r0, 0x203
    addi r3, r31, 0x60
    stw r0, 0x0(r31)
    bl fn_801D8894
    b L_801D882C
    L_801D70FC:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x488
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x1f7
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7144:
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x523
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lbz r4, 0x12(r31)
    mr r5, r30
    la r3, lbl_803682F0(r13)
    extsb r4, r4
    bl fn_801E1018
    li r0, 0x208
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7184:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x20a
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D71A4:
    addi r3, r31, 0x51a
    bl fn_801D8E08
    li r0, 0x20d
    stw r0, 0x0(r31)
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D71F4
    lbz r0, 0x12(r31)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    extsb r0, r0
    mulli r5, r0, 0x4c
    addi r4, r3, 0x52f
    addi r3, r5, 0x1b4
    add r3, r31, r3
    bl fn_801D8854
    mr r4, r30
    li r3, 0x64
    bl fn_801DDDE8
    b L_801D882C
    L_801D71F4:
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D7204:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D723C
    bl fn_801DBFF8
    cmpwi r3, 0x1
    blt L_801D7230
    li r3, -0x1
    li r0, 0x1f7
    stb r3, 0x12(r31)
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7230:
    li r0, 0x3b6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D723C:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x544
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    bl fn_801DBFF8
    cmpwi r3, 0x1
    blt L_801D7298
    li r3, -0x1
    li r0, 0x1f7
    stb r3, 0x12(r31)
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7298:
    li r0, 0x3b6
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D72A4:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D882C
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x1f7
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D72C0:
    mr r3, r31
    li r4, 0x5
    bl fn_801DBEA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801DE358
    stb r3, 0x12(r31)
    mr r24, r31
    li r25, 0x0
    L_801D72E4:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D72E4
    li r25, 0x0
    mr r24, r31
    L_801D7310:
    mr r4, r31
    addi r3, r24, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D7310
    lbz r5, 0x12(r31)
    li r0, 0x25d
    mr r4, r30
    li r3, 0x14
    extsb r5, r5
    mulli r5, r5, 0x4c
    add r6, r31, r5
    lha r5, 0x1b4(r6)
    ori r5, r5, 0x2
    sth r5, 0x1b4(r6)
    stw r0, 0x0(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D7364:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0x25e
    stw r0, 0x0(r31)
    L_801D7394:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D73E4
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x552
    li r5, 0x1
    addi r7, r6, 0x318
    li r6, 0x1
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x262
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D73E4:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D740C
    li r0, 0x28a
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D740C:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D74C0
    lbz r0, 0x12(r31)
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r3, r31, r0
    lha r0, 0x1b4(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r3)
    lbz r3, 0x12(r31)
    subi r0, r3, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    bge L_801D7458
    li r0, 0x4
    stb r0, 0x12(r31)
    L_801D7458:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D74C0
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D74C0:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x12(r31)
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r3, r31, r0
    lha r0, 0x1b4(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r3)
    lbz r3, 0x12(r31)
    addi r0, r3, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D7510
    li r0, 0x0
    stb r0, 0x12(r31)
    L_801D7510:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D757C:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D7594
    li r0, 0x267
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7594:
    li r0, 0x25d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D75A0:
    lbz r4, 0x12(r31)
    mr r5, r30
    la r3, lbl_803682F0(r13)
    extsb r4, r4
    bl fn_801E2014
    lis r4, lbl_8027E258@ha
    addi r3, r31, 0x330
    addi r4, r4, lbl_8027E258@l
    li r5, 0x0
    addi r4, r4, 0x4ab
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    li r0, 0x268
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D75E0:
    bl fn_800EB774
    cmpwi r3, 0x0
    beq L_801D75FC
    bge L_801D7650
    cmpwi r3, -0x40
    beq L_801D7608
    b L_801D7650
    L_801D75FC:
    li r0, 0x269
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7608:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x417
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x25d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7650:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x4b5
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x25d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D7698:
    li r0, 0x26a
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D76A4:
    addi r3, r31, 0x330
    bl fn_801DE3C4
    li r0, 0x26c
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D76C4:
    lbz r0, 0x12(r31)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    extsb r0, r0
    mulli r5, r0, 0x4c
    addi r4, r3, 0x4c1
    addi r3, r5, 0x1b4
    add r3, r31, r3
    bl fn_801D8854
    li r0, 0x28a
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x64
    bl fn_801DDDE8
    b L_801D882C
    L_801D7700:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    mr r3, r30
    bl fn_8000C188
    b L_801D882C
    L_801D7720:
    li r25, 0x0
    mr r24, r31
    L_801D7728:
    addi r3, r24, 0x7c
    bl fn_801D8D68
    addi r25, r25, 0x1
    addi r24, r24, 0x34
    cmpwi r25, 0x6
    blt L_801D7728
    li r25, 0x0
    mr r24, r31
    L_801D7748:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D7748
    li r24, 0x0
    stb r24, 0x15(r31)
    L_801D7768:
    mr r3, r24
    bl fn_801DC070
    cmplwi r3, 0x0
    beq L_801D77A4
    lbz r0, 0x15(r31)
    li r5, 0x8
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    b L_801D77B0
    L_801D77A4:
    addi r24, r24, 0x1
    cmpwi r24, 0x5
    blt L_801D7768
    L_801D77B0:
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E33F4
    clrlwi. r0, r3, 24
    beq L_801D7864
    lbz r0, 0x15(r31)
    li r5, 0x9
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    li r5, 0x7
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    lbz r0, 0x15(r31)
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    li r5, 0xa
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    lbz r0, 0x15(r31)
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    li r5, 0xb
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    lbz r0, 0x15(r31)
    extsb r4, r0
    mulli r3, r4, 0x34
    addi r3, r3, 0x7c
    add r3, r31, r3
    bl fn_801D8C64
    lbz r3, 0x15(r31)
    addi r0, r3, 0x1
    stb r0, 0x15(r31)
    L_801D7864:
    lwz r0, lbl_803682E0(r0)
    cmpwi r0, 0x0
    bge L_801D7878
    li r0, 0x0
    stw r0, lbl_803682E0(r0)
    L_801D7878:
    lbz r3, 0x15(r31)
    lwz r0, lbl_803682E0(r0)
    extsb r3, r3
    cmpw r0, r3
    ble L_801D7894
    subi r0, r3, 0x1
    stw r0, lbl_803682E0(r0)
    L_801D7894:
    lwz r3, lbl_803682E0(r0)
    li r5, 0x2c1
    li r0, 0x0
    mr r4, r30
    stb r3, 0x12(r31)
    li r3, 0xf
    lbz r6, 0x12(r31)
    extsb r6, r6
    mulli r6, r6, 0x34
    add r7, r31, r6
    lha r6, 0x7c(r7)
    ori r6, r6, 0x2
    sth r6, 0x7c(r7)
    stw r5, 0x0(r31)
    stw r0, 0x4(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D78D8:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x34
    add r5, r31, r0
    lha r4, 0x88(r5)
    lha r5, 0x8a(r5)
    bl fn_801D8E18
    li r0, 0x2c6
    stw r0, 0x0(r31)
    L_801D7908:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D79A0
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x34
    add r3, r31, r0
    lha r0, 0x84(r3)
    cmpwi r0, 0x9
    beq L_801D795C
    bge L_801D7940
    cmpwi r0, 0x7
    beq L_801D7968
    bge L_801D7950
    b L_801D7988
    L_801D7940:
    cmpwi r0, 0xb
    beq L_801D7980
    bge L_801D7988
    b L_801D7974
    L_801D7950:
    li r0, 0x320
    stw r0, 0x0(r31)
    b L_801D7988
    L_801D795C:
    li r0, 0x2e4
    stw r0, 0x0(r31)
    b L_801D7988
    L_801D7968:
    li r0, 0x2d0
    stw r0, 0x0(r31)
    b L_801D7988
    L_801D7974:
    li r0, 0x2ee
    stw r0, 0x0(r31)
    b L_801D7988
    L_801D7980:
    li r0, 0x2f8
    stw r0, 0x0(r31)
    L_801D7988:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2d4
    bl fn_801475FC
    b L_801D882C
    L_801D79A0:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D79C8
    li r0, 0x3a2
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D79C8:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D7A8C
    lbz r0, 0x12(r31)
    extsb r27, r0
    mulli r0, r27, 0x34
    add r3, r31, r0
    lha r0, 0x7c(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x7c(r3)
    lbz r3, 0x12(r31)
    subi r0, r3, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    bge L_801D7A18
    lbz r3, 0x15(r31)
    subi r0, r3, 0x1
    stb r0, 0x12(r31)
    L_801D7A18:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x34
    add r4, r31, r0
    lha r0, 0x7c(r4)
    ori r0, r0, 0x2
    sth r0, 0x7c(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x34
    add r5, r31, r0
    lha r4, 0x88(r5)
    lha r5, 0x8a(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D7A80
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x446
    bl fn_801475FC
    L_801D7A80:
    lbz r0, 0x12(r31)
    extsb r0, r0
    stw r0, lbl_803682E0(r0)
    L_801D7A8C:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x12(r31)
    extsb r27, r0
    mulli r0, r27, 0x34
    add r3, r31, r0
    lha r0, 0x7c(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x7c(r3)
    lbz r3, 0x12(r31)
    addi r0, r3, 0x1
    stb r0, 0x12(r31)
    lbz r0, 0x15(r31)
    lbz r4, 0x12(r31)
    extsb r3, r0
    extsb r4, r4
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L_801D7AE8
    li r0, 0x0
    stb r0, 0x12(r31)
    L_801D7AE8:
    lbz r0, 0x12(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x34
    add r4, r31, r0
    lha r0, 0x7c(r4)
    ori r0, r0, 0x2
    sth r0, 0x7c(r4)
    lbz r0, 0x12(r31)
    extsb r0, r0
    mulli r0, r0, 0x34
    add r5, r31, r0
    lha r4, 0x88(r5)
    lha r5, 0x8a(r5)
    bl fn_801D8D78
    lbz r0, 0x12(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D7B50
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x446
    bl fn_801475FC
    L_801D7B50:
    lbz r0, 0x12(r31)
    extsb r0, r0
    stw r0, lbl_803682E0(r0)
    b L_801D882C
    L_801D7B60:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r0, 0x2d5
    stw r0, 0x0(r31)
    L_801D7B74:
    li r3, 0x21
    bl fn_80006220
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D7B90:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r0, 0x2e9
    stw r0, 0x0(r31)
    L_801D7BA4:
    li r3, 0x23
    bl fn_80006220
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D7BC0:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r0, 0x2f3
    stw r0, 0x0(r31)
    L_801D7BD4:
    li r3, 0x22
    bl fn_80006220
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D7BF0:
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r0, 0x2fd
    stw r0, 0x0(r31)
    L_801D7C04:
    li r3, 0x25
    bl fn_80006220
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D7C20:
    mr r4, r31
    li r5, 0x0
    li r3, 0xc8
    b L_801D7C3C
    L_801D7C30:
    sth r3, 0x7e(r4)
    addi r4, r4, 0x34
    addi r5, r5, 0x1
    L_801D7C3C:
    lbz r0, 0x15(r31)
    extsb r0, r0
    cmpw r5, r0
    blt L_801D7C30
    addi r3, r31, 0x51a
    bl fn_801D8E08
    addi r3, r31, 0x52e
    bl fn_801D8E08
    li r0, 0x321
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0xf
    bl fn_801DDDE8
    b L_801D882C
    L_801D7C74:
    mr r3, r31
    li r4, 0x8
    bl fn_801DBEA8
    li r0, -0x1
    mr r24, r31
    stb r0, 0x13(r31)
    li r25, 0x0
    L_801D7C90:
    addi r3, r24, 0x1b4
    bl fn_801D8D58
    mr r4, r25
    addi r3, r24, 0x1b4
    bl fn_801D8C0C
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D7C90
    li r25, 0x0
    mr r24, r31
    L_801D7CBC:
    mr r4, r31
    addi r3, r24, 0x1b4
    li r5, 0x0
    bl fn_801D88B8
    lha r0, 0x1b4(r24)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D7CFC
    addi r3, r24, 0x1b4
    bl fn_801D8840
    clrlwi. r0, r3, 24
    beq L_801D7CFC
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    bne L_801D7CFC
    stb r25, 0x13(r31)
    L_801D7CFC:
    addi r25, r25, 0x1
    addi r24, r24, 0x4c
    cmpwi r25, 0x5
    blt L_801D7CBC
    lbz r5, 0x13(r31)
    li r0, 0x325
    mr r4, r30
    li r3, 0x14
    extsb r5, r5
    mulli r5, r5, 0x4c
    add r6, r31, r5
    lha r5, 0x1b4(r6)
    ori r5, r5, 0x2
    sth r5, 0x1b4(r6)
    stw r0, 0x0(r31)
    bl fn_801DDDE8
    b L_801D882C
    L_801D7D40:
    lbz r0, 0x13(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8E18
    li r0, 0x326
    stw r0, 0x0(r31)
    L_801D7D70:
    rlwinm. r0, r28, 0, 23, 23
    beq L_801D7DEC
    bl fn_801DC0CC
    cmplwi r3, 0x0
    beq L_801D7DCC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r6, r3, lbl_8027E258@l
    li r4, 0x1
    addi r3, r6, 0x462
    li r5, 0x1
    addi r7, r6, 0x318
    li r6, 0x1
    li r8, 0x0
    bl fn_801DC150
    li r0, 0x32a
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2d4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D7DCC:
    li r0, 0x32f
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x318
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D7DEC:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D7E14
    li r0, 0x352
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x2e4
    li r4, 0x64
    bl fn_801475FC
    b L_801D882C
    L_801D7E14:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r29, r0
    beq L_801D7EF4
    lbz r0, 0x13(r31)
    li r24, 0x4
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r3, r31, r0
    lha r0, 0x1b4(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r3)
    L_801D7E44:
    lbz r3, 0x13(r31)
    subi r0, r3, 0x1
    stb r0, 0x13(r31)
    lbz r0, 0x13(r31)
    extsb. r0, r0
    bge L_801D7E60
    stb r24, 0x13(r31)
    L_801D7E60:
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r3, r31, r0
    lha r0, 0x1b4(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D7E44
    addi r3, r3, 0x1b4
    bl fn_801D8840
    clrlwi. r0, r3, 24
    beq L_801D7E44
    lbz r0, 0x13(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D7EF4
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    L_801D7EF4:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r29, r0
    beq L_801D882C
    lbz r0, 0x13(r31)
    li r24, 0x0
    extsb r27, r0
    mulli r0, r27, 0x4c
    add r3, r31, r0
    lha r0, 0x1b4(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x1b4(r3)
    L_801D7F24:
    lbz r3, 0x13(r31)
    addi r0, r3, 0x1
    stb r0, 0x13(r31)
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpwi r0, 0x4
    ble L_801D7F44
    stb r24, 0x13(r31)
    L_801D7F44:
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r3, r31, r0
    lha r0, 0x1b4(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D7F24
    addi r3, r3, 0x1b4
    bl fn_801D8840
    clrlwi. r0, r3, 24
    beq L_801D7F24
    lbz r0, 0x13(r31)
    addi r3, r31, 0x51a
    li r6, 0x1
    li r7, 0x0
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r4, r31, r0
    lha r0, 0x1b4(r4)
    ori r0, r0, 0x2
    sth r0, 0x1b4(r4)
    lbz r0, 0x13(r31)
    extsb r0, r0
    mulli r0, r0, 0x4c
    add r5, r31, r0
    lha r4, 0x1be(r5)
    lha r5, 0x1c0(r5)
    bl fn_801D8D78
    lbz r0, 0x13(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x473
    bl fn_801475FC
    b L_801D882C
    L_801D7FDC:
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bne L_801D8000
    mr r4, r30
    la r3, lbl_803682F0(r13)
    bl fn_801E00EC
    li r0, 0x32d
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8000:
    li r0, 0x325
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D800C:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D802C
    li r0, 0x32f
    addi r3, r31, 0x60
    stw r0, 0x0(r31)
    bl fn_801D8894
    b L_801D882C
    L_801D802C:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x488
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x325
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8074:
    lbz r4, 0x13(r31)
    la r3, lbl_803682F0(r13)
    extsb r4, r4
    bl fn_801E21EC
    li r0, 0x334
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0xa
    bl fn_801DDDE8
    b L_801D882C
    L_801D809C:
    bl fn_800EB774
    cmpwi r3, 0x0
    bne L_801D80D0
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r3, 0x1e
    bl fn_80006220
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D80D0:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x290
    bl fn_801475FC
    lis r3, lbl_8027E258@ha
    mr r9, r30
    addi r3, r3, lbl_8027E258@l
    li r4, 0x0
    addi r3, r3, 0x4df
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    bl fn_801DC150
    li r0, 0x325
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8118:
    li r3, 0x190
    li r0, 0xc8
    sth r3, 0x7e(r31)
    addi r3, r31, 0x51a
    sth r0, 0x1b6(r31)
    sth r0, 0x202(r31)
    sth r0, 0x24e(r31)
    sth r0, 0x29a(r31)
    sth r0, 0x2e6(r31)
    bl fn_801D8E08
    addi r3, r31, 0x52e
    bl fn_801D8E08
    li r0, 0x357
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x14
    bl fn_801DDDE8
    L_801D815C:
    li r0, 0x2bc
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8168:
    mr r4, r31
    li r5, 0x0
    li r3, 0xc8
    b L_801D8184
    L_801D8178:
    sth r3, 0x7e(r4)
    addi r4, r4, 0x34
    addi r5, r5, 0x1
    L_801D8184:
    lbz r0, 0x15(r31)
    extsb r0, r0
    cmpw r5, r0
    blt L_801D8178
    addi r3, r31, 0x51a
    bl fn_801D8E08
    addi r3, r31, 0x52e
    bl fn_801D8E08
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    li r0, 0x389
    stw r0, 0x0(r31)
    L_801D81B8:
    li r3, 0x1b
    bl fn_80006220
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    b L_801D882C
    L_801D81D4:
    mr r4, r31
    li r5, 0x0
    li r3, 0xc8
    b L_801D81F0
    L_801D81E4:
    sth r3, 0x7e(r4)
    addi r4, r4, 0x34
    addi r5, r5, 0x1
    L_801D81F0:
    lbz r0, 0x15(r31)
    extsb r0, r0
    cmpw r5, r0
    blt L_801D81E4
    addi r3, r31, 0x51a
    bl fn_801D8E08
    addi r3, r31, 0x52e
    bl fn_801D8E08
    li r0, 0x3a7
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x1e
    bl fn_801DDDE8
    L_801D8224:
    li r0, 0x0
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8230:
    li r3, 0x190
    li r0, 0xc8
    sth r3, 0x7e(r31)
    addi r3, r31, 0x51a
    sth r0, 0x1b6(r31)
    sth r0, 0x202(r31)
    sth r0, 0x24e(r31)
    sth r0, 0x29a(r31)
    sth r0, 0x2e6(r31)
    bl fn_801D8E08
    addi r3, r31, 0x52e
    bl fn_801D8E08
    li r0, 0x3bb
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0x14
    bl fn_801DDDE8
    L_801D8274:
    li r0, 0x0
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8280:
    mr r4, r31
    li r5, 0x0
    li r3, 0xc8
    b L_801D829C
    L_801D8290:
    sth r3, 0x7e(r4)
    addi r4, r4, 0x34
    addi r5, r5, 0x1
    L_801D829C:
    lbz r0, 0x15(r31)
    extsb r0, r0
    cmpw r5, r0
    blt L_801D8290
    addi r3, r31, 0x51a
    bl fn_801D8E08
    addi r3, r31, 0x52e
    bl fn_801D8E08
    li r0, 0x3e3
    mr r4, r30
    stw r0, 0x0(r31)
    li r3, 0xf
    bl fn_801DDDE8
    b L_801D882C
    L_801D82D4:
    lbz r0, 0x11(r31)
    extsb r0, r0
    mulli r0, r0, 0x34
    add r3, r31, r0
    lha r0, 0x84(r3)
    cmplwi r0, 0x6
    bgt L_801D882C
    lis r3, jumptable_80299D20@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80299D20@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x64
    stw r0, 0x0(r31)
    b L_801D882C
    li r0, 0xc8
    stw r0, 0x0(r31)
    b L_801D882C
    li r0, 0x12c
    stw r0, 0x0(r31)
    b L_801D882C
    li r0, 0x190
    stw r0, 0x0(r31)
    b L_801D882C
    li r0, 0x1f4
    stw r0, 0x0(r31)
    b L_801D882C
    li r0, 0x2bc
    stw r0, 0x0(r31)
    b L_801D882C
    L_801D8350:
    li r0, 0x3ed
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x561
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x330
    li r5, 0x1
    li r6, 0x0
    li r7, 0x3
    bl fn_801DDBA8
    li r0, 0x0
    addi r3, r31, 0x330
    stb r0, 0x14(r31)
    lbz r4, 0x14(r31)
    extsb r4, r4
    bl fn_801DE3BC
    lha r4, 0x33e(r31)
    addi r3, r31, 0x52e
    lha r5, 0x340(r31)
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8E18
    b L_801D882C
    L_801D83B4:
    lbz r27, 0x14(r31)
    rlwinm. r0, r28, 0, 23, 23
    li r26, 0x0
    extsb r27, r27
    beq L_801D849C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2d4
    bl fn_801475FC
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x2
    beq L_801D8424
    bge L_801D8400
    cmpwi r0, 0x0
    beq L_801D840C
    bge L_801D8418
    b L_801D8438
    L_801D8400:
    cmpwi r0, 0x4
    bge L_801D8438
    b L_801D8430
    L_801D840C:
    li r0, 0x1
    stw r0, lbl_803682E8(r0)
    b L_801D8438
    L_801D8418:
    li r0, 0xa
    stw r0, lbl_803682E8(r0)
    b L_801D8438
    L_801D8424:
    li r0, 0xe
    stw r0, lbl_803682E8(r0)
    b L_801D8438
    L_801D8430:
    li r0, 0x11
    stw r0, lbl_803682E8(r0)
    L_801D8438:
    li r0, 0x3f2
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    stw r0, 0x0(r31)
    addi r3, r3, 0x307
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x330
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    bl fn_801DDBA8
    li r0, 0x0
    addi r3, r31, 0x330
    stb r0, 0x14(r31)
    lbz r4, 0x14(r31)
    extsb r4, r4
    bl fn_801DE3BC
    lha r4, 0x33e(r31)
    addi r3, r31, 0x52e
    lha r5, 0x340(r31)
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8E18
    b L_801D882C
    L_801D849C:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D84E8
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1
    beq L_801D84D8
    li r3, 0x1b
    bl fn_80006220
    L_801D84D8:
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    L_801D84E8:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801D852C
    lbz r3, 0x14(r31)
    subi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bge L_801D8518
    li r0, 0x0
    stb r0, 0x14(r31)
    L_801D8518:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D852C
    li r26, 0x1
    L_801D852C:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801D8574
    lbz r3, 0x14(r31)
    addi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x3
    ble L_801D8560
    li r0, 0x3
    stb r0, 0x14(r31)
    L_801D8560:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D8574
    li r26, 0x1
    L_801D8574:
    clrlwi r0, r26, 24
    cmplwi r0, 0x1
    bne L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl fn_801475FC
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x2
    beq L_801D85DC
    bge L_801D85B8
    cmpwi r0, 0x0
    beq L_801D85C4
    bge L_801D85D0
    b L_801D85F0
    L_801D85B8:
    cmpwi r0, 0x4
    bge L_801D85F0
    b L_801D85E8
    L_801D85C4:
    lha r25, 0x33e(r31)
    lha r24, 0x340(r31)
    b L_801D85F0
    L_801D85D0:
    lha r25, 0x342(r31)
    lha r24, 0x344(r31)
    b L_801D85F0
    L_801D85DC:
    lha r25, 0x346(r31)
    lha r24, 0x348(r31)
    b L_801D85F0
    L_801D85E8:
    lha r25, 0x34a(r31)
    lha r24, 0x34c(r31)
    L_801D85F0:
    mr r4, r25
    mr r5, r24
    addi r3, r31, 0x52e
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8D78
    lbz r4, 0x14(r31)
    addi r3, r31, 0x330
    extsb r4, r4
    bl fn_801DE3BC
    b L_801D882C
    L_801D861C:
    lbz r27, 0x14(r31)
    rlwinm. r0, r28, 0, 23, 23
    li r26, 0x0
    extsb r27, r27
    beq L_801D8690
    lbz r0, 0x518(r31)
    extsb. r0, r0
    bne L_801D8678
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x318
    bl fn_801475FC
    li r0, 0x3f7
    addi r3, r31, 0x330
    stw r0, 0x0(r31)
    bl fn_801DE3C4
    addi r3, r31, 0x52e
    bl fn_801D8E08
    mr r4, r30
    li r3, 0x5
    bl fn_801DDDE8
    b L_801D882C
    L_801D8678:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x577
    bl fn_801475FC
    b L_801D882C
    L_801D8690:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801D86B4
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl fn_801475FC
    li r0, 0x3e8
    stw r0, 0x0(r31)
    L_801D86B4:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801D86F8
    lbz r3, 0x14(r31)
    subi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb. r0, r0
    bge L_801D86E4
    li r0, 0x0
    stb r0, 0x14(r31)
    L_801D86E4:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D86F8
    li r26, 0x1
    L_801D86F8:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801D8740
    lbz r3, 0x14(r31)
    addi r0, r3, 0x1
    stb r0, 0x14(r31)
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x2
    ble L_801D872C
    li r0, 0x2
    stb r0, 0x14(r31)
    L_801D872C:
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpw r27, r0
    beq L_801D8740
    li r26, 0x1
    L_801D8740:
    clrlwi r0, r26, 24
    cmplwi r0, 0x1
    bne L_801D882C
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl fn_801475FC
    lbz r0, 0x14(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801D8798
    bge L_801D8780
    cmpwi r0, 0x0
    bge L_801D878C
    b L_801D87AC
    L_801D8780:
    cmpwi r0, 0x3
    bge L_801D87AC
    b L_801D87A4
    L_801D878C:
    lha r25, 0x33e(r31)
    lha r24, 0x340(r31)
    b L_801D87AC
    L_801D8798:
    lha r25, 0x342(r31)
    lha r24, 0x344(r31)
    b L_801D87AC
    L_801D87A4:
    lha r25, 0x346(r31)
    lha r24, 0x348(r31)
    L_801D87AC:
    mr r4, r25
    mr r5, r24
    addi r3, r31, 0x52e
    li r6, 0x0
    li r7, 0x1
    bl fn_801D8D78
    lbz r4, 0x14(r31)
    addi r3, r31, 0x330
    extsb r4, r4
    bl fn_801DE3BC
    b L_801D882C
    L_801D87D8:
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801DE338
    la r3, lbl_803682F0(r13)
    li r4, 0x0
    li r5, 0x0
    bl fn_801E1440
    lwz r0, lbl_803682E8(r0)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    clrlwi r4, r0, 24
    bl fn_8014D2B0
    li r3, 0xa
    bl fn_80006220
    li r3, 0x3
    li r4, 0xfa
    bl fn_8008A290
    mr r3, r30
    bl fn_8000C188
    la r3, lbl_803682F0(r13)
    bl fn_801E2594
    L_801D882C:
    lmw r24, 0x60(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
