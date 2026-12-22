extern void fn_80005C8C(...);
extern void fn_80010894(...);
extern void fn_8001A8E0(...);
extern void fn_8003EFA4(...);
extern void fn_80059F48(...);
extern void fn_8005AFC4(...);
extern void fn_8005BB50(...);
extern void fn_800661F4(...);
extern void fn_80066710(...);
extern void fn_800674FC(...);
extern void fn_8007B0B4(...);
extern void fn_8007B170(...);
extern void fn_8008B3EC(...);
extern void fn_800A4814(...);
extern void fn_800C07F8(...);
extern void fn_800C25A4(...);
extern void fn_800FA034(...);
extern void fn_801443F8(...);
extern void fn_80144A90(...);
extern void fn_801A0878(...);
extern void fn_801FC854(...);
extern unsigned char lbl_80261BA0;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_802EE450;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_803654E4;
extern unsigned char lbl_803654E6;
extern unsigned char lbl_803654EE;

asm void fn_80005C8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x10
    stw r0, 0x14(r1)
    bl fn_800C25A4
    lis r3, lbl_80261BA0@ha
    addi r3, r3, lbl_80261BA0@l
    addi r3, r3, 0x68
    bl fn_8005BB50
    lis r3, 0xfff0
    bl fn_800C25A4
    bl fn_800C07F8
    li r3, 0x200
    bl fn_800674FC
    bl fn_800661F4
    bl fn_80066710
    lis r3, lbl_80261BA0@ha
    addi r3, r3, lbl_80261BA0@l
    addi r3, r3, 0x73
    bl fn_8001A8E0
    bl fn_800FA034
    bl fn_800A4814
    bl fn_801A0878
    bl fn_8007B170
    bl fn_8007B0B4
    bl fn_801FC854
    bl fn_8005AFC4
    bl fn_80010894
    bl fn_8008B3EC
    lis r3, lbl_802EE408@ha
    addi r3, r3, lbl_802EE408@l
    bl fn_80059F48
    lis r3, lbl_802EE450@ha
    addi r3, r3, lbl_802EE450@l
    bl fn_80059F48
    lis r3, lbl_80261BA0@ha
    addi r3, r3, lbl_80261BA0@l
    addi r3, r3, 0x7f
    bl fn_8003EFA4
    lis r3, lbl_80261BA0@ha
    addi r3, r3, lbl_80261BA0@l
    addi r3, r3, 0x8a
    bl fn_8003EFA4
    lis r3, lbl_80261BA0@ha
    addi r3, r3, lbl_80261BA0@l
    addi r3, r3, 0x9e
    bl fn_8003EFA4
    li r3, 0x0
    bl fn_80144A90
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_803654E4(r0)
    stb r3, lbl_803654E6(r0)
    stb r0, lbl_803654EE(r0)
    bl fn_801443F8
    lis r3, lbl_8032E788@ha
    li r0, 0x40
    addi r3, r3, lbl_8032E788@l
    stb r0, 0xa1(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
