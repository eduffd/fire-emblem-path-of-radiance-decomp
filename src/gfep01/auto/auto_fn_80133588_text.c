extern void fn_80133588(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8029B428;
extern unsigned char lbl_8029B448;
extern unsigned char lbl_8029B49C;
extern unsigned char lbl_8029B524;
extern unsigned char lbl_8029B570;
extern unsigned char lbl_8029B5BC;
extern unsigned char lbl_8029B608;
extern unsigned char lbl_8029B654;
extern unsigned char lbl_8029B6A0;
extern unsigned char lbl_8029B6EC;
extern unsigned char lbl_80375D58;
extern unsigned char lbl_80375D5C;
extern unsigned char lbl_80375D60;
extern unsigned char lbl_80375D64;
extern unsigned char lbl_80375D68;
extern unsigned char lbl_80375D6C;
extern unsigned char lbl_80375D70;
extern unsigned char lbl_80375D74;
extern unsigned char lbl_80375D7C;

asm void fn_80133588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_8028E500@ha
    addi r6, r3, lbl_8028E500@l
    lis r12, lbl_8029B6A0@ha
    stw r31, 0xc(r1)
    lis r31, lbl_8029B6EC@ha
    lis r11, lbl_8029B654@ha
    lis r10, lbl_8029B608@ha
    stw r30, 0x8(r1)
    la r30, lbl_80375D74
    lis r9, lbl_8029B5BC@ha
    lis r8, lbl_8029B570@ha
    lis r7, lbl_8029B524@ha
    lis r5, lbl_8029B428@ha
    lis r3, lbl_8029B448@ha
    addi r31, r31, lbl_8029B6EC@l
    addi r12, r12, lbl_8029B6A0@l
    addi r11, r11, lbl_8029B654@l
    addi r10, r10, lbl_8029B608@l
    addi r9, r9, lbl_8029B5BC@l
    addi r8, r8, lbl_8029B570@l
    addi r7, r7, lbl_8029B524@l
    addi r5, r5, lbl_8029B428@l
    addi r0, r3, lbl_8029B448@l
    lis r4, lbl_8029B49C@ha
    stw r6, 0x4(r30)
    addi r3, r4, lbl_8029B49C@l
    stw r31, lbl_80375D58(r0)
    stw r12, lbl_80375D5C(r0)
    stw r11, lbl_80375D60(r0)
    stw r10, lbl_80375D64(r0)
    stw r9, lbl_80375D68(r0)
    stw r8, lbl_80375D6C(r0)
    stw r7, lbl_80375D70(r0)
    stw r5, lbl_80375D74(r0)
    stw r3, 0x4(r30)
    stw r0, lbl_80375D7C(r0)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270850 = (TInitFunc)fn_80133588;
