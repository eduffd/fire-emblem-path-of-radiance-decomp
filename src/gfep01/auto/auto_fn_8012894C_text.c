extern void fn_8012894C(...);
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8028FF14;
extern unsigned char lbl_80290010;
extern unsigned char lbl_80290240;
extern unsigned char lbl_80290324;
extern unsigned char lbl_802905A8;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_8029A5D4;
extern unsigned char lbl_8029A810;
extern unsigned char lbl_8029A89C;
extern unsigned char lbl_8029A8F0;
extern unsigned char lbl_8029A944;
extern unsigned char lbl_8029A998;
extern unsigned char lbl_80339E48;
extern unsigned char lbl_80375D20;
extern unsigned char lbl_80375D28;
extern unsigned char lbl_80375D30;

asm void fn_8012894C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r3, lbl_8028E4B4@ha
    addi r6, r3, lbl_8028E4B4@l
    lis r5, lbl_802905A8@ha
    stw r31, 0x1c(r1)
    lis r4, lbl_8028E500@ha
    lis r3, lbl_80339E48@ha
    lis r7, lbl_80290324@ha
    stw r30, 0x18(r1)
    addi r0, r4, lbl_8028E500@l
    addi r10, r3, lbl_80339E48@l
    lis r3, lbl_802905FC@ha
    stw r29, 0x14(r1)
    addi r8, r3, lbl_802905FC@l
    lis r29, lbl_8028FF14@ha
    lis r30, lbl_8029A998@ha
    stw r28, 0x10(r1)
    lis r4, lbl_80290240@ha
    addi r28, r4, lbl_80290240@l
    lis r31, lbl_8029A944@ha
    stw r6, lbl_80375D20(r0)
    addi r5, r5, lbl_802905A8@l
    lis r12, lbl_8029A8F0@ha
    lis r11, lbl_8029A89C@ha
    stw r6, lbl_80375D28(r0)
    lis r4, lbl_8029A5D4@ha
    addi r9, r4, lbl_8029A5D4@l
    addi r29, r29, lbl_8028FF14@l
    stw r6, lbl_80375D30(r0)
    lis r6, lbl_80290010@ha
    addi r7, r7, lbl_80290324@l
    li r4, 0x46
    stw r5, lbl_80375D20(r0)
    addi r30, r30, lbl_8029A998@l
    addi r6, r6, lbl_80290010@l
    lis r3, lbl_8029A810@ha
    stw r0, 0x4(r10)
    addi r31, r31, lbl_8029A944@l
    addi r12, r12, lbl_8029A8F0@l
    addi r11, r11, lbl_8029A89C@l
    stw r5, lbl_80375D28(r0)
    addi r0, r3, lbl_8029A810@l
    stw r5, lbl_80375D30(r0)
    li r5, 0x0
    stw r28, lbl_80375D20(r0)
    stw r28, lbl_80375D28(r0)
    stw r28, lbl_80375D30(r0)
    stw r8, 0x4(r10)
    stw r29, lbl_80375D20(r0)
    stw r29, lbl_80375D28(r0)
    stw r29, lbl_80375D30(r0)
    stw r7, 0x4(r10)
    stw r30, lbl_80375D20(r0)
    stw r30, lbl_80375D28(r0)
    stw r30, lbl_80375D30(r0)
    stw r6, 0x4(r10)
    stw r31, lbl_80375D20(r0)
    stw r12, lbl_80375D28(r0)
    stw r11, lbl_80375D30(r0)
    stw r9, 0x0(r10)
    sth r5, 0xe(r10)
    sth r4, 0x10(r10)
    stw r0, 0x4(r10)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270848 = (TInitFunc)fn_8012894C;
