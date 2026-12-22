extern void fn_80028A04(...);
extern unsigned char lbl_802F99A8;

asm void fn_80028A04(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x0
    addi r3, r3, lbl_802F99A8@l
    stb r0, 0x13(r3)
    stb r0, 0x16(r3)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707F8 = (TInitFunc)fn_80028A04;
