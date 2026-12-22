extern void fn_80072BD4(...);
extern void __register_global_object(...);
extern void fn_8001BDA4(...);
extern void fn_8001BF18(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80280E10;
extern unsigned char lbl_80280E94;
extern unsigned char lbl_80280F14;
extern unsigned char lbl_80280FE8;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_80281CF8;
extern unsigned char lbl_80281EA0;
extern unsigned char lbl_80281F20;
extern unsigned char lbl_80281F74;
extern unsigned char lbl_80281FF8;
extern unsigned char lbl_802820A8;
extern unsigned char lbl_80282128;
extern unsigned char lbl_8028217C;
extern unsigned char lbl_802821FC;
extern unsigned char lbl_80282250;
extern unsigned char lbl_802822D0;
extern unsigned char lbl_80282350;
extern unsigned char lbl_802823D4;
extern unsigned char lbl_80282458;
extern unsigned char lbl_802824DC;
extern unsigned char lbl_80282530;
extern unsigned char lbl_80282584;
extern unsigned char lbl_802825D8;
extern unsigned char lbl_80282658;
extern unsigned char lbl_802826AC;
extern unsigned char lbl_80282700;
extern unsigned char lbl_802827A8;
extern unsigned char lbl_802827FC;
extern unsigned char lbl_80282850;
extern unsigned char lbl_802828A4;
extern unsigned char lbl_802828F8;
extern unsigned char lbl_8028294C;
extern unsigned char lbl_802829A0;
extern unsigned char lbl_80282A20;
extern unsigned char lbl_80282A74;
extern unsigned char lbl_80282AC8;
extern unsigned char lbl_80282B48;
extern unsigned char lbl_80282B9C;
extern unsigned char lbl_80282BF0;
extern unsigned char lbl_80282C44;
extern unsigned char lbl_80282C98;
extern unsigned char lbl_80282CEC;
extern unsigned char lbl_80282D40;
extern unsigned char lbl_80282D94;
extern unsigned char lbl_80282DE8;
extern unsigned char lbl_80282E3C;
extern unsigned char lbl_80282E90;
extern unsigned char lbl_80282EE4;
extern unsigned char lbl_80282F38;
extern unsigned char lbl_80282F98;
extern unsigned char lbl_80282FF8;
extern unsigned char lbl_8028304C;
extern unsigned char lbl_802830A0;
extern unsigned char lbl_802830F4;
extern unsigned char lbl_80283148;
extern unsigned char lbl_8028319C;
extern unsigned char lbl_802831F0;
extern unsigned char lbl_80283244;
extern unsigned char lbl_80283298;
extern unsigned char lbl_802832EC;
extern unsigned char lbl_80283340;
extern unsigned char lbl_80283394;
extern unsigned char lbl_802833E8;
extern unsigned char lbl_8028343C;
extern unsigned char lbl_80283490;
extern unsigned char lbl_802834E4;
extern unsigned char lbl_80283538;
extern unsigned char lbl_80310028;
extern unsigned char lbl_803647F8;
extern unsigned char lbl_80364D98;
extern unsigned char lbl_80364D9C;
extern unsigned char lbl_80364DA0;
extern unsigned char lbl_80364DA4;
extern unsigned char lbl_80364DA8;
extern unsigned char lbl_80364DAC;
extern unsigned char lbl_80364DB0;
extern unsigned char lbl_80364DB4;
extern unsigned char lbl_80364DB8;
extern unsigned char lbl_80364DBC;
extern unsigned char lbl_80364DC0;
extern unsigned char lbl_80364DC4;
extern unsigned char lbl_80364DC8;
extern unsigned char lbl_80364DCC;
extern unsigned char lbl_80364DD0;
extern unsigned char lbl_80364DD4;
extern unsigned char lbl_80364DD8;
extern unsigned char lbl_80364DDC;
extern unsigned char lbl_80364DE0;
extern unsigned char lbl_80364DE4;
extern unsigned char lbl_80364DE8;
extern unsigned char lbl_80364DEC;
extern unsigned char lbl_80364DF0;
extern unsigned char lbl_80364DF4;
extern unsigned char lbl_80364DF8;
extern unsigned char lbl_80364DFC;
extern unsigned char lbl_80364E00;
extern unsigned char lbl_80364E04;
extern unsigned char lbl_80364E08;
extern unsigned char lbl_80364E0C;
extern unsigned char lbl_80364E10;
extern unsigned char lbl_80364E14;
extern unsigned char lbl_80364E1C;
extern unsigned char lbl_80364E20;
extern unsigned char lbl_80364E24;
extern unsigned char lbl_80364E28;
extern unsigned char lbl_80364E2C;
extern unsigned char lbl_80364E30;
extern unsigned char lbl_80364E34;
extern unsigned char lbl_80364E38;
extern unsigned char lbl_80364E3C;
extern unsigned char lbl_80364E44;
extern unsigned char lbl_80364E48;
extern unsigned char lbl_80364E4C;
extern unsigned char lbl_80364E50;
extern unsigned char lbl_80364E54;
extern unsigned char lbl_80364E58;
extern unsigned char lbl_80364E5C;
extern unsigned char lbl_80364E60;
extern unsigned char lbl_80364E64;
extern unsigned char lbl_80364E6C;
extern unsigned char lbl_80364E74;

asm void fn_80072BD4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r12, lbl_80283244@ha
    lis r11, lbl_802831F0@ha
    stw r0, 0x54(r1)
    lis r10, lbl_8028319C@ha
    lis r9, lbl_80283148@ha
    lis r8, lbl_802830F4@ha
    stmw r14, 0x8(r1)
    lis r22, lbl_80283538@ha
    lis r21, lbl_802834E4@ha
    lis r20, lbl_80283490@ha
    lis r19, lbl_8028343C@ha
    lis r18, lbl_802833E8@ha
    lis r17, lbl_80283394@ha
    lis r16, lbl_80283340@ha
    lis r15, lbl_802832EC@ha
    lis r14, lbl_80283298@ha
    lis r7, lbl_802830A0@ha
    lis r6, lbl_8028304C@ha
    lis r5, lbl_80282FF8@ha
    lis r4, lbl_80282F98@ha
    lis r3, lbl_80282F38@ha
    lis r27, lbl_80282EE4@ha
    addi r0, r27, lbl_80282EE4@l
    lis r26, lbl_80282E90@ha
    lis r25, lbl_80282E3C@ha
    lis r24, lbl_80282DE8@ha
    lis r23, lbl_80282D94@ha
    addi r22, r22, lbl_80283538@l
    addi r21, r21, lbl_802834E4@l
    addi r20, r20, lbl_80283490@l
    addi r19, r19, lbl_8028343C@l
    addi r18, r18, lbl_802833E8@l
    addi r17, r17, lbl_80283394@l
    addi r16, r16, lbl_80283340@l
    addi r15, r15, lbl_802832EC@l
    addi r14, r14, lbl_80283298@l
    addi r12, r12, lbl_80283244@l
    addi r11, r11, lbl_802831F0@l
    addi r10, r10, lbl_8028319C@l
    addi r9, r9, lbl_80283148@l
    addi r8, r8, lbl_802830F4@l
    addi r7, r7, lbl_802830A0@l
    addi r6, r6, lbl_8028304C@l
    addi r5, r5, lbl_80282FF8@l
    addi r4, r4, lbl_80282F98@l
    addi r3, r3, lbl_80282F38@l
    addi r26, r26, lbl_80282E90@l
    addi r25, r25, lbl_80282E3C@l
    addi r24, r24, lbl_80282DE8@l
    addi r23, r23, lbl_80282D94@l
    lis r28, lbl_80281CF8@ha
    lis r27, lbl_80310028@ha
    stw r22, lbl_80364D98(r0)
    addi r30, r28, lbl_80281CF8@l
    addi r31, r27, lbl_80310028@l
    stw r21, lbl_80364D9C(r0)
    stw r20, lbl_80364DA0(r0)
    stw r19, lbl_80364DA4(r0)
    stw r18, lbl_80364DA8(r0)
    stw r17, lbl_80364DAC(r0)
    stw r16, lbl_80364DB0(r0)
    stw r15, lbl_80364DB4(r0)
    stw r14, lbl_80364DB8(r0)
    stw r12, lbl_80364DBC(r0)
    stw r11, lbl_80364DC0(r0)
    stw r10, lbl_80364DC4(r0)
    stw r9, lbl_80364DC8(r0)
    stw r8, lbl_80364DCC(r0)
    stw r7, lbl_80364DD0(r0)
    stw r6, lbl_80364DD4(r0)
    stw r5, lbl_80364DD8(r0)
    stw r4, lbl_80364DDC(r0)
    stw r3, lbl_80364DE0(r0)
    stw r0, lbl_80364DE4(r0)
    stw r26, lbl_80364DE8(r0)
    stw r25, lbl_80364DEC(r0)
    stw r24, lbl_80364DF0(r0)
    stw r23, lbl_80364DF4(r0)
    lis r3, lbl_8027F148@ha
    lis r4, lbl_8028113C@ha
    addi r3, r3, lbl_8027F148@l
    addi r18, r31, 0x10
    stw r3, 0x4(r18)
    addi r12, r4, lbl_8028113C@l
    addi r17, r31, 0x0
    la r16, lbl_80364E14
    stw r3, 0x4(r16)
    lis r24, lbl_80280FE8@ha
    addi r4, r31, 0x20
    lis r15, lbl_80282D40@ha
    stw r3, 0x4(r17)
    lis r14, lbl_80282CEC@ha
    lis r10, lbl_80282C98@ha
    lis r9, lbl_80282C44@ha
    stw r3, 0x4(r4)
    lis r8, lbl_80282BF0@ha
    lis r7, lbl_80282B9C@ha
    lis r6, lbl_80282B48@ha
    lis r5, lbl_80282AC8@ha
    lis r20, lbl_80282A74@ha
    lis r19, lbl_80282A20@ha
    lis r21, lbl_802829A0@ha
    lis r11, lbl_8028294C@ha
    addi r15, r15, lbl_80282D40@l
    addi r14, r14, lbl_80282CEC@l
    addi r10, r10, lbl_80282C98@l
    addi r9, r9, lbl_80282C44@l
    addi r8, r8, lbl_80282BF0@l
    addi r7, r7, lbl_80282B9C@l
    addi r6, r6, lbl_80282B48@l
    addi r0, r30, 0x0
    addi r26, r20, lbl_80282A74@l
    addi r25, r30, 0x78
    addi r23, r19, lbl_80282A20@l
    addi r20, r11, lbl_8028294C@l
    addi r19, r30, 0x8c
    la r22, lbl_803647F8
    stw r12, 0x4(r18)
    addi r11, r24, lbl_80280FE8@l
    addi r24, r5, lbl_80282AC8@l
    stw r12, 0x4(r16)
    addi r5, r21, lbl_802829A0@l
    stw r12, 0x4(r17)
    stw r11, 0x4(r18)
    stw r15, lbl_80364DF8(r0)
    stw r14, lbl_80364DFC(r0)
    stw r10, lbl_80364E00(r0)
    stw r9, lbl_80364E04(r0)
    stw r8, lbl_80364E08(r0)
    stw r7, lbl_80364E0C(r0)
    stw r6, lbl_80364E10(r0)
    stw r0, lbl_80364E14(r0)
    stw r24, 0x4(r16)
    stw r26, lbl_80364E1C(r0)
    stw r25, 0x0(r31)
    stw r11, 0x4(r17)
    stw r23, lbl_80364E20(r0)
    stw r22, 0x10(r31)
    stw r5, 0x4(r18)
    stw r20, lbl_80364E24(r0)
    stw r19, 0x20(r31)
    stw r12, 0x4(r4)
    addi r23, r31, 0x30
    addi r24, r31, 0x40
    stw r3, 0x4(r23)
    lis r5, lbl_80280E94@ha
    la r22, lbl_80364E3C
    lis r18, lbl_802828F8@ha
    stw r3, 0x4(r24)
    lis r17, lbl_802828A4@ha
    addi r9, r5, lbl_80280E94@l
    lis r16, lbl_80282850@ha
    stw r12, 0x4(r23)
    lis r15, lbl_802827FC@ha
    lis r14, lbl_802827A8@ha
    lis r8, lbl_80282700@ha
    stw r12, 0x4(r24)
    lis r10, lbl_80280F14@ha
    lis r7, lbl_802826AC@ha
    lis r6, lbl_80282658@ha
    stw r3, 0x4(r22)
    lis r5, lbl_802825D8@ha
    lis r27, lbl_80282584@ha
    lis r26, lbl_80282530@ha
    lis r25, lbl_802824DC@ha
    addi r21, r18, lbl_802828F8@l
    addi r20, r17, lbl_802828A4@l
    addi r19, r16, lbl_80282850@l
    addi r18, r15, lbl_802827FC@l
    addi r17, r14, lbl_802827A8@l
    addi r16, r30, 0xb8
    addi r15, r8, lbl_80282700@l
    addi r14, r30, 0xd0
    addi r8, r7, lbl_802826AC@l
    addi r7, r6, lbl_80282658@l
    addi r6, r30, 0xf4
    addi r0, r27, lbl_80282584@l
    addi r26, r26, lbl_80282530@l
    addi r25, r25, lbl_802824DC@l
    addi r29, r31, 0x4c
    stw r11, 0x4(r23)
    addi r10, r10, lbl_80280F14@l
    addi r5, r5, lbl_802825D8@l
    stw r9, 0x4(r24)
    stw r11, 0x4(r4)
    stw r21, lbl_80364E28(r0)
    stw r20, lbl_80364E2C(r0)
    stw r19, lbl_80364E30(r0)
    stw r18, lbl_80364E34(r0)
    stw r17, lbl_80364E38(r0)
    stw r16, lbl_80364E3C(r0)
    stw r12, 0x4(r22)
    stw r15, lbl_80364E44(r0)
    stw r14, 0x30(r31)
    stw r10, 0x4(r23)
    stw r8, lbl_80364E48(r0)
    stw r7, lbl_80364E4C(r0)
    stw r6, 0x40(r31)
    stw r5, 0x4(r24)
    stw r0, lbl_80364E50(r0)
    stw r26, lbl_80364E54(r0)
    stw r25, lbl_80364E58(r0)
    stw r3, 0x4(r29)
    addi r28, r31, 0x58
    addi r27, r31, 0x64
    addi r24, r31, 0x88
    stw r3, 0x4(r28)
    addi r26, r31, 0x70
    addi r25, r31, 0x7c
    stw r3, 0x4(r27)
    addi r23, r31, 0x98
    addi r8, r30, 0x100
    lis r4, lbl_80280E10@ha
    stw r3, 0x4(r24)
    lis r6, lbl_80282458@ha
    addi r7, r4, lbl_80280E10@l
    lis r5, lbl_802823D4@ha
    stw r12, 0x4(r29)
    lis r4, lbl_80282350@ha
    lis r14, lbl_802822D0@ha
    lis r15, lbl_80282250@ha
    stw r12, 0x4(r28)
    lis r16, lbl_802821FC@ha
    lis r18, lbl_8028217C@ha
    lis r19, lbl_80282128@ha
    stw r12, 0x4(r27)
    lis r21, lbl_802820A8@ha
    lis r22, lbl_80281FF8@ha
    addi r16, r16, lbl_802821FC@l
    stw r3, 0x4(r26)
    addi r17, r30, 0x118
    addi r19, r19, lbl_80282128@l
    addi r20, r30, 0x13c
    stw r3, 0x4(r25)
    addi r22, r22, lbl_80281FF8@l
    addi r6, r6, lbl_80282458@l
    addi r5, r5, lbl_802823D4@l
    stw r12, 0x4(r24)
    addi r4, r4, lbl_80282350@l
    addi r0, r14, lbl_802822D0@l
    addi r15, r15, lbl_80282250@l
    stw r3, 0x4(r23)
    addi r18, r18, lbl_8028217C@l
    addi r14, r21, lbl_802820A8@l
    la r3, lbl_80364E6C
    stw r9, 0x4(r29)
    stw r9, 0x4(r28)
    stw r9, 0x4(r27)
    stw r12, 0x4(r26)
    stw r12, 0x4(r25)
    stw r11, 0x4(r24)
    stw r12, 0x4(r23)
    stw r7, 0x4(r29)
    stw r7, 0x4(r28)
    stw r7, 0x4(r27)
    stw r9, 0x4(r26)
    stw r9, 0x4(r25)
    stw r10, 0x4(r24)
    stw r11, 0x4(r23)
    stw r8, 0x4c(r31)
    stw r6, 0x4(r29)
    stw r8, 0x58(r31)
    stw r5, 0x4(r28)
    stw r8, 0x64(r31)
    stw r4, 0x4(r27)
    stw r8, 0x70(r31)
    stw r0, 0x4(r26)
    stw r8, 0x7c(r31)
    stw r15, 0x4(r25)
    stw r16, lbl_80364E5C(r0)
    stw r17, 0x88(r31)
    stw r18, 0x4(r24)
    stw r19, lbl_80364E60(r0)
    stw r20, 0x98(r31)
    stw r14, 0x4(r23)
    stw r22, lbl_80364E64(r0)
    bl fn_8001BF18
    lis r4, fn_8001BDA4@ha
    addi r5, r31, 0xa8
    addi r4, r4, fn_8001BDA4@l
    bl __register_global_object
    lis r4, lbl_8027F148@ha
    lis r3, lbl_8028113C@ha
    addi r0, r4, lbl_8027F148@l
    addi r9, r31, 0xb4
    stw r0, 0x4(r9)
    addi r6, r3, lbl_8028113C@l
    addi r10, r31, 0xc0
    lis r3, lbl_80280E94@ha
    stw r0, 0x4(r10)
    lis r4, lbl_80280E10@ha
    addi r5, r3, lbl_80280E94@l
    lis r3, lbl_80280FE8@ha
    stw r6, 0x4(r9)
    lis r7, lbl_80281F74@ha
    addi r0, r4, lbl_80280E10@l
    addi r4, r3, lbl_80280FE8@l
    stw r5, 0x4(r9)
    lis r5, lbl_80281F20@ha
    lis r3, lbl_80281EA0@ha
    addi r8, r30, 0x10c
    stw r6, 0x4(r10)
    addi r6, r5, lbl_80281F20@l
    addi r5, r30, 0x150
    addi r7, r7, lbl_80281F74@l
    stw r0, 0x4(r9)
    addi r0, r3, lbl_80281EA0@l
    stw r4, 0x4(r10)
    stw r8, 0xb4(r31)
    stw r7, 0x4(r9)
    stw r6, lbl_80364E74(r0)
    stw r5, 0xc0(r31)
    stw r0, 0x4(r10)
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AD4 = (void*)fn_80072BD4;
