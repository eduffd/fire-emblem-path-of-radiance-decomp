extern void fn_80019660(...);
extern unsigned char lbl_8028E0F4;
extern unsigned char lbl_8028E10C;
extern unsigned char lbl_8028E124;
extern unsigned char lbl_8028E13C;
extern unsigned char lbl_8028E154;
extern unsigned char lbl_802D47A8;

asm void fn_80019660(...) {
    nofralloc
    lis r4, lbl_802D47A8@ha
    lis r3, lbl_8028E0F4@ha
    addi r4, r4, lbl_802D47A8@l
    lis r6, lbl_8028E154@ha
    addi r7, r3, lbl_8028E0F4@l
    lis r5, lbl_8028E13C@ha
    addi r8, r4, 0x0
    addi r9, r4, 0x78
    addi r10, r4, 0xf0
    addi r11, r4, 0x16c
    lis r4, lbl_8028E124@ha
    lis r3, lbl_8028E10C@ha
    stw r7, 0x74(r8)
    addi r6, r6, lbl_8028E154@l
    addi r5, r5, lbl_8028E13C@l
    addi r4, r4, lbl_8028E124@l
    stw r7, 0x74(r9)
    addi r0, r3, lbl_8028E10C@l
    stw r7, 0x74(r10)
    stw r7, 0x74(r11)
    stw r6, 0x74(r8)
    stw r5, 0x74(r9)
    stw r4, 0x74(r10)
    stw r0, 0x74(r11)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707F0 = (TInitFunc)fn_80019660;
