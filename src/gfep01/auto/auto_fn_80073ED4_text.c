extern void fn_80073ED4(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8029051C;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_80290EF0;
extern unsigned char lbl_80290F08;
extern unsigned char lbl_80290F20;
extern unsigned char lbl_80290F74;
extern unsigned char lbl_80290FC8;
extern unsigned char lbl_8029101C;
extern unsigned char lbl_80291070;
extern unsigned char lbl_802910C4;
extern unsigned char lbl_80291118;
extern unsigned char lbl_8029116C;
extern unsigned char lbl_80375090;
extern unsigned char lbl_80375628;
extern unsigned char lbl_8037562C;
extern unsigned char lbl_80375630;
extern unsigned char lbl_80375634;
extern unsigned char lbl_80375638;
extern unsigned char lbl_8037563C;
extern unsigned char lbl_80375640;
extern unsigned char lbl_80375644;
extern unsigned char lbl_8037564C;
extern unsigned char lbl_80375650;
extern unsigned char lbl_80375658;

asm void fn_80073ED4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r4, lbl_8028E500@ha
    addi r0, r4, lbl_8028E500@l
    lis r3, lbl_802905FC@ha
    stmw r27, 0xc(r1)
    la r29, lbl_80375644
    la r28, lbl_80375650
    addi r6, r3, lbl_802905FC@l
    la r27, lbl_80375658
    lis r30, lbl_8029116C@ha
    lis r31, lbl_80291118@ha
    lis r12, lbl_802910C4@ha
    lis r11, lbl_80291070@ha
    lis r10, lbl_8029101C@ha
    lis r9, lbl_80290FC8@ha
    lis r8, lbl_80290F74@ha
    lis r7, lbl_80290EF0@ha
    lis r5, lbl_8029051C@ha
    stw r0, 0x4(r29)
    lis r4, lbl_80290F20@ha
    addi r30, r30, lbl_8029116C@l
    addi r31, r31, lbl_80291118@l
    stw r0, 0x4(r28)
    lis r3, lbl_80290F08@ha
    addi r12, r12, lbl_802910C4@l
    addi r11, r11, lbl_80291070@l
    stw r0, 0x4(r27)
    addi r0, r3, lbl_80290F08@l
    addi r10, r10, lbl_8029101C@l
    addi r9, r9, lbl_80290FC8@l
    addi r8, r8, lbl_80290F74@l
    addi r7, r7, lbl_80290EF0@l
    addi r4, r4, lbl_80290F20@l
    la r3, lbl_80375090
    stw r6, 0x4(r29)
    addi r5, r5, lbl_8029051C@l
    stw r6, 0x4(r28)
    stw r30, lbl_80375628(r0)
    stw r31, lbl_8037562C(r0)
    stw r12, lbl_80375630(r0)
    stw r11, lbl_80375634(r0)
    stw r10, lbl_80375638(r0)
    stw r9, lbl_8037563C(r0)
    stw r8, lbl_80375640(r0)
    stw r7, lbl_80375644(r0)
    stw r5, 0x4(r29)
    stw r4, lbl_8037564C(r0)
    stw r3, lbl_80375650(r0)
    stw r5, 0x4(r28)
    stw r0, lbl_80375658(r0)
    stw r6, 0x4(r27)
    lmw r27, 0xc(r1)
    addi r1, r1, 0x20
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270810 = (TInitFunc)fn_80073ED4;
