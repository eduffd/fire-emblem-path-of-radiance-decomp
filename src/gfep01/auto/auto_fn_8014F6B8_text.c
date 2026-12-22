extern void fn_8014F6B8(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8029D800;
extern unsigned char lbl_8029D9A4;
extern unsigned char lbl_8029DA2C;
extern unsigned char lbl_8029DA78;
extern unsigned char lbl_8029DAC4;
extern unsigned char lbl_80375E38;
extern unsigned char lbl_80375E3C;
extern unsigned char lbl_80375E40;
extern unsigned char lbl_80375E44;

asm void fn_8014F6B8(...) {
    nofralloc
    lis r3, lbl_8028E500@ha
    lis r7, lbl_8029DAC4@ha
    addi r0, r3, lbl_8028E500@l
    la r8, lbl_80375E44
    lis r6, lbl_8029DA78@ha
    lis r5, lbl_8029DA2C@ha
    lis r4, lbl_8029D800@ha
    lis r3, lbl_8029D9A4@ha
    addi r7, r7, lbl_8029DAC4@l
    addi r6, r6, lbl_8029DA78@l
    addi r5, r5, lbl_8029DA2C@l
    addi r4, r4, lbl_8029D800@l
    stw r0, 0x4(r8)
    addi r0, r3, lbl_8029D9A4@l
    stw r7, lbl_80375E38(r0)
    stw r6, lbl_80375E3C(r0)
    stw r5, lbl_80375E40(r0)
    stw r4, lbl_80375E44(r0)
    stw r0, 0x4(r8)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027085C = (TInitFunc)fn_8014F6B8;
