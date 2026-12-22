extern void fn_80005C8C(...);
extern void fn_800111E0(...);
extern void fn_8001B23C(...);
extern void fn_8003FE6C(...);
extern void fn_8005AE48(...);
extern void fn_8005BB44(...);
extern void fn_8005C6E4(...);
extern void fn_80066E94(...);
extern void fn_800673B0(...);
extern void fn_8006819C(...);
extern void fn_8007CF64(...);
extern void fn_8007D020(...);
extern void fn_8008E370(...);
extern void fn_800A654C(...);
extern void fn_800C2D4C(...);
extern void fn_800C4C60(...);
extern void fn_800FCE5C(...);
extern void fn_80147AC4(...);
extern void fn_8014811C(...);
extern void fn_801A4EFC(...);
extern void fn_8020491C(...);
extern void fn_8023ABC4(...);
extern unsigned char lbl_802708E0;
extern unsigned char lbl_8028D1FC;
extern unsigned char lbl_802FA7E8;
extern unsigned char lbl_802FA830;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80375D9C;
extern unsigned char lbl_80375D9E;
extern unsigned char lbl_80375DA6;

asm void fn_80005C8C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, 0x10
    stw r0, 0x54(r1)
    bl fn_800C4C60
    lis r3, lbl_802708E0@ha
    addi r3, r3, lbl_802708E0@l
    addi r3, r3, 0xb4
    bl fn_8005C6E4
    lis r3, 0xfff0
    bl fn_800C4C60
    bl fn_800C2D4C
    li r3, 0x200
    bl fn_8006819C
    bl fn_80066E94
    bl fn_800673B0
    lis r3, lbl_802708E0@ha
    addi r3, r3, lbl_802708E0@l
    addi r3, r3, 0xbf
    bl fn_8001B23C
    bl fn_800FCE5C
    bl fn_800A654C
    bl fn_801A4EFC
    bl fn_8007D020
    bl fn_8007CF64
    bl fn_8020491C
    bl fn_8005BB44
    bl fn_800111E0
    bl fn_8008E370
    lis r3, lbl_802FA7E8@ha
    addi r3, r3, lbl_802FA7E8@l
    bl fn_8005AE48
    lis r3, lbl_802FA830@ha
    addi r3, r3, lbl_802FA830@l
    bl fn_8005AE48
    lis r3, lbl_802708E0@ha
    addi r3, r3, lbl_802708E0@l
    addi r3, r3, 0xcb
    bl fn_8003FE6C
    lis r3, lbl_802708E0@ha
    addi r3, r3, lbl_802708E0@l
    addi r3, r3, 0xd6
    bl fn_8003FE6C
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_8028D1FC@ha
    addi r4, r4, lbl_8033BFB8@l
    lis r5, lbl_802708E0@ha
    lbz r0, 0x44(r4)
    addi r5, r5, lbl_802708E0@l
    addi r4, r3, lbl_8028D1FC@l
    addi r3, r1, 0x8
    clrlslwi r0, r0, 24, 2
    addi r5, r5, 0xea
    lwzx r6, r4, r0
    li r4, 0x40
    crclr 6
    bl fn_8023ABC4
    addi r3, r1, 0x8
    bl fn_8003FE6C
    li r3, 0x0
    bl fn_8014811C
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80375D9C(r0)
    stb r3, lbl_80375D9E(r0)
    stb r0, lbl_80375DA6(r0)
    bl fn_80147AC4
    lis r3, lbl_8033A708@ha
    li r0, 0x40
    addi r3, r3, lbl_8033A708@l
    stb r0, 0xa1(r3)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
