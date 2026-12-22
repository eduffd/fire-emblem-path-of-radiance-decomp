extern void fn_8007D14C(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80292CA8;
extern unsigned char lbl_80292D00;
extern unsigned char lbl_80292D4C;
extern unsigned char lbl_80292DD4;
extern unsigned char lbl_80292E20;
extern unsigned char lbl_80292E6C;
extern unsigned char lbl_80292EB8;
extern unsigned char lbl_80292F04;
extern unsigned char lbl_80292F50;
extern unsigned char lbl_80292F9C;
extern unsigned char lbl_80292FE8;
extern unsigned char lbl_80375754;
extern unsigned char lbl_80375758;
extern unsigned char lbl_8037575C;
extern unsigned char lbl_80375760;
extern unsigned char lbl_80375764;
extern unsigned char lbl_80375768;
extern unsigned char lbl_8037576C;
extern unsigned char lbl_80375770;
extern unsigned char lbl_80375774;
extern unsigned char lbl_80375778;

asm void fn_8007D14C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_8028E500@ha
    addi r0, r3, lbl_8028E500@l
    lis r12, lbl_80292FE8@ha
    stw r31, 0xc(r1)
    lis r31, lbl_80292D00@ha
    lis r11, lbl_80292F9C@ha
    lis r10, lbl_80292F50@ha
    stw r30, 0x8(r1)
    la r30, lbl_80375778
    lis r9, lbl_80292F04@ha
    lis r8, lbl_80292EB8@ha
    lis r7, lbl_80292E6C@ha
    lis r6, lbl_80292E20@ha
    lis r5, lbl_80292DD4@ha
    lis r4, lbl_80292CA8@ha
    addi r31, r31, lbl_80292D00@l
    addi r12, r12, lbl_80292FE8@l
    addi r11, r11, lbl_80292F9C@l
    addi r10, r10, lbl_80292F50@l
    addi r9, r9, lbl_80292F04@l
    addi r8, r8, lbl_80292EB8@l
    addi r7, r7, lbl_80292E6C@l
    addi r6, r6, lbl_80292E20@l
    addi r5, r5, lbl_80292DD4@l
    addi r4, r4, lbl_80292CA8@l
    lis r3, lbl_80292D4C@ha
    stw r0, 0x4(r30)
    addi r0, r3, lbl_80292D4C@l
    stw r31, lbl_80375754(r0)
    stw r12, lbl_80375758(r0)
    stw r11, lbl_8037575C(r0)
    stw r10, lbl_80375760(r0)
    stw r9, lbl_80375764(r0)
    stw r8, lbl_80375768(r0)
    stw r7, lbl_8037576C(r0)
    stw r6, lbl_80375770(r0)
    stw r5, lbl_80375774(r0)
    stw r4, lbl_80375778(r0)
    stw r0, 0x4(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270818 = (TInitFunc)fn_8007D14C;
