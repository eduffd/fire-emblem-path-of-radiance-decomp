extern void fn_80074A88(...);
extern void __register_global_object(...);
extern void fn_8001C700(...);
extern void fn_8001C874(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80290294;
extern unsigned char lbl_80290324;
extern unsigned char lbl_802903B0;
extern unsigned char lbl_80290490;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_802911C0;
extern unsigned char lbl_80291368;
extern unsigned char lbl_802913F4;
extern unsigned char lbl_80291448;
extern unsigned char lbl_802914D8;
extern unsigned char lbl_80291588;
extern unsigned char lbl_80291614;
extern unsigned char lbl_80291668;
extern unsigned char lbl_802916F4;
extern unsigned char lbl_80291748;
extern unsigned char lbl_802917D4;
extern unsigned char lbl_80291860;
extern unsigned char lbl_802918F0;
extern unsigned char lbl_80291980;
extern unsigned char lbl_80291A10;
extern unsigned char lbl_80291A64;
extern unsigned char lbl_80291AB8;
extern unsigned char lbl_80291B0C;
extern unsigned char lbl_80291B98;
extern unsigned char lbl_80291BEC;
extern unsigned char lbl_80291C40;
extern unsigned char lbl_80291CE8;
extern unsigned char lbl_80291D3C;
extern unsigned char lbl_80291D90;
extern unsigned char lbl_80291DE4;
extern unsigned char lbl_80291E38;
extern unsigned char lbl_80291E8C;
extern unsigned char lbl_80291EE0;
extern unsigned char lbl_80291F6C;
extern unsigned char lbl_80291FC0;
extern unsigned char lbl_80292014;
extern unsigned char lbl_802920A0;
extern unsigned char lbl_802920F4;
extern unsigned char lbl_80292148;
extern unsigned char lbl_8029219C;
extern unsigned char lbl_802921F0;
extern unsigned char lbl_80292244;
extern unsigned char lbl_80292298;
extern unsigned char lbl_802922EC;
extern unsigned char lbl_80292340;
extern unsigned char lbl_80292394;
extern unsigned char lbl_802923E8;
extern unsigned char lbl_8029243C;
extern unsigned char lbl_80292490;
extern unsigned char lbl_802924F0;
extern unsigned char lbl_80292550;
extern unsigned char lbl_802925A4;
extern unsigned char lbl_802925F8;
extern unsigned char lbl_8029264C;
extern unsigned char lbl_802926A0;
extern unsigned char lbl_802926F4;
extern unsigned char lbl_80292748;
extern unsigned char lbl_8029279C;
extern unsigned char lbl_802927F0;
extern unsigned char lbl_80292844;
extern unsigned char lbl_80292898;
extern unsigned char lbl_802928EC;
extern unsigned char lbl_80292940;
extern unsigned char lbl_80292994;
extern unsigned char lbl_802929E8;
extern unsigned char lbl_80292A3C;
extern unsigned char lbl_80292A90;
extern unsigned char lbl_8031C600;
extern unsigned char lbl_80375098;
extern unsigned char lbl_80375660;
extern unsigned char lbl_80375664;
extern unsigned char lbl_80375668;
extern unsigned char lbl_8037566C;
extern unsigned char lbl_80375670;
extern unsigned char lbl_80375674;
extern unsigned char lbl_80375678;
extern unsigned char lbl_8037567C;
extern unsigned char lbl_80375680;
extern unsigned char lbl_80375684;
extern unsigned char lbl_80375688;
extern unsigned char lbl_8037568C;
extern unsigned char lbl_80375690;
extern unsigned char lbl_80375694;
extern unsigned char lbl_80375698;
extern unsigned char lbl_8037569C;
extern unsigned char lbl_803756A0;
extern unsigned char lbl_803756A4;
extern unsigned char lbl_803756A8;
extern unsigned char lbl_803756AC;
extern unsigned char lbl_803756B0;
extern unsigned char lbl_803756B4;
extern unsigned char lbl_803756B8;
extern unsigned char lbl_803756BC;
extern unsigned char lbl_803756C0;
extern unsigned char lbl_803756C4;
extern unsigned char lbl_803756C8;
extern unsigned char lbl_803756CC;
extern unsigned char lbl_803756D0;
extern unsigned char lbl_803756D4;
extern unsigned char lbl_803756D8;
extern unsigned char lbl_803756DC;
extern unsigned char lbl_803756E4;
extern unsigned char lbl_803756E8;
extern unsigned char lbl_803756EC;
extern unsigned char lbl_803756F0;
extern unsigned char lbl_803756F4;
extern unsigned char lbl_803756F8;
extern unsigned char lbl_803756FC;
extern unsigned char lbl_80375700;
extern unsigned char lbl_80375704;
extern unsigned char lbl_8037570C;
extern unsigned char lbl_80375710;
extern unsigned char lbl_80375714;
extern unsigned char lbl_80375718;
extern unsigned char lbl_8037571C;
extern unsigned char lbl_80375720;
extern unsigned char lbl_80375724;
extern unsigned char lbl_80375728;
extern unsigned char lbl_8037572C;
extern unsigned char lbl_80375734;
extern unsigned char lbl_8037573C;

asm void fn_80074A88(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r12, lbl_8029279C@ha
    lis r11, lbl_80292748@ha
    stw r0, 0x54(r1)
    lis r10, lbl_802926F4@ha
    lis r9, lbl_802926A0@ha
    lis r8, lbl_8029264C@ha
    stmw r14, 0x8(r1)
    lis r22, lbl_80292A90@ha
    lis r21, lbl_80292A3C@ha
    lis r20, lbl_802929E8@ha
    lis r19, lbl_80292994@ha
    lis r18, lbl_80292940@ha
    lis r17, lbl_802928EC@ha
    lis r16, lbl_80292898@ha
    lis r15, lbl_80292844@ha
    lis r14, lbl_802927F0@ha
    lis r7, lbl_802925F8@ha
    lis r6, lbl_802925A4@ha
    lis r5, lbl_80292550@ha
    lis r4, lbl_802924F0@ha
    lis r3, lbl_80292490@ha
    lis r27, lbl_8029243C@ha
    addi r0, r27, lbl_8029243C@l
    lis r26, lbl_802923E8@ha
    lis r25, lbl_80292394@ha
    lis r24, lbl_80292340@ha
    lis r23, lbl_802922EC@ha
    addi r22, r22, lbl_80292A90@l
    addi r21, r21, lbl_80292A3C@l
    addi r20, r20, lbl_802929E8@l
    addi r19, r19, lbl_80292994@l
    addi r18, r18, lbl_80292940@l
    addi r17, r17, lbl_802928EC@l
    addi r16, r16, lbl_80292898@l
    addi r15, r15, lbl_80292844@l
    addi r14, r14, lbl_802927F0@l
    addi r12, r12, lbl_8029279C@l
    addi r11, r11, lbl_80292748@l
    addi r10, r10, lbl_802926F4@l
    addi r9, r9, lbl_802926A0@l
    addi r8, r8, lbl_8029264C@l
    addi r7, r7, lbl_802925F8@l
    addi r6, r6, lbl_802925A4@l
    addi r5, r5, lbl_80292550@l
    addi r4, r4, lbl_802924F0@l
    addi r3, r3, lbl_80292490@l
    addi r26, r26, lbl_802923E8@l
    addi r25, r25, lbl_80292394@l
    addi r24, r24, lbl_80292340@l
    addi r23, r23, lbl_802922EC@l
    lis r28, lbl_802911C0@ha
    lis r27, lbl_8031C600@ha
    stw r22, lbl_80375660(r0)
    addi r30, r28, lbl_802911C0@l
    addi r31, r27, lbl_8031C600@l
    stw r21, lbl_80375664(r0)
    stw r20, lbl_80375668(r0)
    stw r19, lbl_8037566C(r0)
    stw r18, lbl_80375670(r0)
    stw r17, lbl_80375674(r0)
    stw r16, lbl_80375678(r0)
    stw r15, lbl_8037567C(r0)
    stw r14, lbl_80375680(r0)
    stw r12, lbl_80375684(r0)
    stw r11, lbl_80375688(r0)
    stw r10, lbl_8037568C(r0)
    stw r9, lbl_80375690(r0)
    stw r8, lbl_80375694(r0)
    stw r7, lbl_80375698(r0)
    stw r6, lbl_8037569C(r0)
    stw r5, lbl_803756A0(r0)
    stw r4, lbl_803756A4(r0)
    stw r3, lbl_803756A8(r0)
    stw r0, lbl_803756AC(r0)
    stw r26, lbl_803756B0(r0)
    stw r25, lbl_803756B4(r0)
    stw r24, lbl_803756B8(r0)
    stw r23, lbl_803756BC(r0)
    lis r3, lbl_8028E500@ha
    lis r4, lbl_802905FC@ha
    addi r3, r3, lbl_8028E500@l
    addi r18, r31, 0x10
    stw r3, 0x4(r18)
    addi r12, r4, lbl_802905FC@l
    addi r17, r31, 0x0
    la r16, lbl_803756DC
    stw r3, 0x4(r16)
    lis r24, lbl_80290490@ha
    addi r4, r31, 0x20
    lis r15, lbl_80292298@ha
    stw r3, 0x4(r17)
    lis r14, lbl_80292244@ha
    lis r10, lbl_802921F0@ha
    lis r9, lbl_8029219C@ha
    stw r3, 0x4(r4)
    lis r8, lbl_80292148@ha
    lis r7, lbl_802920F4@ha
    lis r6, lbl_802920A0@ha
    lis r5, lbl_80292014@ha
    lis r20, lbl_80291FC0@ha
    lis r19, lbl_80291F6C@ha
    lis r21, lbl_80291EE0@ha
    lis r11, lbl_80291E8C@ha
    addi r15, r15, lbl_80292298@l
    addi r14, r14, lbl_80292244@l
    addi r10, r10, lbl_802921F0@l
    addi r9, r9, lbl_8029219C@l
    addi r8, r8, lbl_80292148@l
    addi r7, r7, lbl_802920F4@l
    addi r6, r6, lbl_802920A0@l
    addi r0, r30, 0x0
    addi r26, r20, lbl_80291FC0@l
    addi r25, r30, 0x78
    addi r23, r19, lbl_80291F6C@l
    addi r20, r11, lbl_80291E8C@l
    addi r19, r30, 0x8c
    la r22, lbl_80375098
    stw r12, 0x4(r18)
    addi r11, r24, lbl_80290490@l
    addi r24, r5, lbl_80292014@l
    stw r12, 0x4(r16)
    addi r5, r21, lbl_80291EE0@l
    stw r12, 0x4(r17)
    stw r11, 0x4(r18)
    stw r15, lbl_803756C0(r0)
    stw r14, lbl_803756C4(r0)
    stw r10, lbl_803756C8(r0)
    stw r9, lbl_803756CC(r0)
    stw r8, lbl_803756D0(r0)
    stw r7, lbl_803756D4(r0)
    stw r6, lbl_803756D8(r0)
    stw r0, lbl_803756DC(r0)
    stw r24, 0x4(r16)
    stw r26, lbl_803756E4(r0)
    stw r25, 0x0(r31)
    stw r11, 0x4(r17)
    stw r23, lbl_803756E8(r0)
    stw r22, 0x10(r31)
    stw r5, 0x4(r18)
    stw r20, lbl_803756EC(r0)
    stw r19, 0x20(r31)
    stw r12, 0x4(r4)
    addi r23, r31, 0x30
    addi r24, r31, 0x40
    stw r3, 0x4(r23)
    lis r5, lbl_80290324@ha
    la r22, lbl_80375704
    lis r18, lbl_80291E38@ha
    stw r3, 0x4(r24)
    lis r17, lbl_80291DE4@ha
    addi r9, r5, lbl_80290324@l
    lis r16, lbl_80291D90@ha
    stw r12, 0x4(r23)
    lis r15, lbl_80291D3C@ha
    lis r14, lbl_80291CE8@ha
    lis r8, lbl_80291C40@ha
    stw r12, 0x4(r24)
    lis r10, lbl_802903B0@ha
    lis r7, lbl_80291BEC@ha
    lis r6, lbl_80291B98@ha
    stw r3, 0x4(r22)
    lis r5, lbl_80291B0C@ha
    lis r27, lbl_80291AB8@ha
    lis r26, lbl_80291A64@ha
    lis r25, lbl_80291A10@ha
    addi r21, r18, lbl_80291E38@l
    addi r20, r17, lbl_80291DE4@l
    addi r19, r16, lbl_80291D90@l
    addi r18, r15, lbl_80291D3C@l
    addi r17, r14, lbl_80291CE8@l
    addi r16, r30, 0xb8
    addi r15, r8, lbl_80291C40@l
    addi r14, r30, 0xd0
    addi r8, r7, lbl_80291BEC@l
    addi r7, r6, lbl_80291B98@l
    addi r6, r30, 0xf4
    addi r0, r27, lbl_80291AB8@l
    addi r26, r26, lbl_80291A64@l
    addi r25, r25, lbl_80291A10@l
    addi r29, r31, 0x4c
    stw r11, 0x4(r23)
    addi r10, r10, lbl_802903B0@l
    addi r5, r5, lbl_80291B0C@l
    stw r9, 0x4(r24)
    stw r11, 0x4(r4)
    stw r21, lbl_803756F0(r0)
    stw r20, lbl_803756F4(r0)
    stw r19, lbl_803756F8(r0)
    stw r18, lbl_803756FC(r0)
    stw r17, lbl_80375700(r0)
    stw r16, lbl_80375704(r0)
    stw r12, 0x4(r22)
    stw r15, lbl_8037570C(r0)
    stw r14, 0x30(r31)
    stw r10, 0x4(r23)
    stw r8, lbl_80375710(r0)
    stw r7, lbl_80375714(r0)
    stw r6, 0x40(r31)
    stw r5, 0x4(r24)
    stw r0, lbl_80375718(r0)
    stw r26, lbl_8037571C(r0)
    stw r25, lbl_80375720(r0)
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
    lis r4, lbl_80290294@ha
    stw r3, 0x4(r24)
    lis r6, lbl_80291980@ha
    addi r7, r4, lbl_80290294@l
    lis r5, lbl_802918F0@ha
    stw r12, 0x4(r29)
    lis r4, lbl_80291860@ha
    lis r14, lbl_802917D4@ha
    lis r15, lbl_80291748@ha
    stw r12, 0x4(r28)
    lis r16, lbl_802916F4@ha
    lis r18, lbl_80291668@ha
    lis r19, lbl_80291614@ha
    stw r12, 0x4(r27)
    lis r21, lbl_80291588@ha
    lis r22, lbl_802914D8@ha
    addi r16, r16, lbl_802916F4@l
    stw r3, 0x4(r26)
    addi r17, r30, 0x118
    addi r19, r19, lbl_80291614@l
    addi r20, r30, 0x13c
    stw r3, 0x4(r25)
    addi r22, r22, lbl_802914D8@l
    addi r6, r6, lbl_80291980@l
    addi r5, r5, lbl_802918F0@l
    stw r12, 0x4(r24)
    addi r4, r4, lbl_80291860@l
    addi r0, r14, lbl_802917D4@l
    addi r15, r15, lbl_80291748@l
    stw r3, 0x4(r23)
    addi r18, r18, lbl_80291668@l
    addi r14, r21, lbl_80291588@l
    la r3, lbl_80375734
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
    stw r16, lbl_80375724(r0)
    stw r17, 0x88(r31)
    stw r18, 0x4(r24)
    stw r19, lbl_80375728(r0)
    stw r20, 0x98(r31)
    stw r14, 0x4(r23)
    stw r22, lbl_8037572C(r0)
    bl fn_8001C874
    lis r4, fn_8001C700@ha
    addi r5, r31, 0xa8
    addi r4, r4, fn_8001C700@l
    bl __register_global_object
    lis r4, lbl_8028E500@ha
    lis r3, lbl_802905FC@ha
    addi r0, r4, lbl_8028E500@l
    addi r9, r31, 0xb4
    stw r0, 0x4(r9)
    addi r6, r3, lbl_802905FC@l
    addi r10, r31, 0xc0
    lis r3, lbl_80290324@ha
    stw r0, 0x4(r10)
    lis r4, lbl_80290294@ha
    addi r5, r3, lbl_80290324@l
    lis r3, lbl_80290490@ha
    stw r6, 0x4(r9)
    lis r7, lbl_80291448@ha
    addi r0, r4, lbl_80290294@l
    addi r4, r3, lbl_80290490@l
    stw r5, 0x4(r9)
    lis r5, lbl_802913F4@ha
    lis r3, lbl_80291368@ha
    addi r8, r30, 0x10c
    stw r6, 0x4(r10)
    addi r6, r5, lbl_802913F4@l
    addi r5, r30, 0x150
    addi r7, r7, lbl_80291448@l
    stw r0, 0x4(r9)
    addi r0, r3, lbl_80291368@l
    stw r4, 0x4(r10)
    stw r8, 0xb4(r31)
    stw r7, 0x4(r9)
    stw r6, lbl_8037573C(r0)
    stw r5, 0xc0(r31)
    stw r0, 0x4(r10)
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270814 = (TInitFunc)fn_80074A88;
