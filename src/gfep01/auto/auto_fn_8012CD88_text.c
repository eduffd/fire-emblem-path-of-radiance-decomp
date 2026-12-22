extern void fn_8012CD88(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_8029AC28;
extern unsigned char lbl_8029ACAC;
extern unsigned char lbl_8029AD38;
extern unsigned char lbl_8029AD8C;
extern unsigned char lbl_8029ADE0;
extern unsigned char lbl_8029AE34;
extern unsigned char lbl_80375D3C;
extern unsigned char lbl_80375D40;
extern unsigned char lbl_80375D44;
extern unsigned char lbl_80375D48;
extern unsigned char lbl_80375D4C;

asm void fn_8012CD88(...) {
    nofralloc
    lis r4, lbl_8028E500@ha
    lis r3, lbl_802905FC@ha
    addi r0, r4, lbl_8028E500@l
    la r9, lbl_80375D4C
    stw r0, 0x4(r9)
    addi r0, r3, lbl_802905FC@l
    lis r8, lbl_8029AE34@ha
    lis r7, lbl_8029ADE0@ha
    lis r6, lbl_8029AD8C@ha
    lis r5, lbl_8029AD38@ha
    lis r4, lbl_8029AC28@ha
    lis r3, lbl_8029ACAC@ha
    addi r8, r8, lbl_8029AE34@l
    addi r7, r7, lbl_8029ADE0@l
    addi r6, r6, lbl_8029AD8C@l
    addi r5, r5, lbl_8029AD38@l
    addi r4, r4, lbl_8029AC28@l
    stw r0, 0x4(r9)
    addi r0, r3, lbl_8029ACAC@l
    stw r8, lbl_80375D3C(r0)
    stw r7, lbl_80375D40(r0)
    stw r6, lbl_80375D44(r0)
    stw r5, lbl_80375D48(r0)
    stw r4, lbl_80375D4C(r0)
    stw r0, 0x4(r9)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027084C = (TInitFunc)fn_8012CD88;
