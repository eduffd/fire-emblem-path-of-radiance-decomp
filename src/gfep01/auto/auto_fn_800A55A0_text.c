extern void fn_800A55A0(...);
extern unsigned char lbl_80296518;
extern unsigned char lbl_80375A60;

asm void fn_800A55A0(...) {
    nofralloc
    lis r3, lbl_80296518@ha
    addi r0, r3, lbl_80296518@l
    stw r0, lbl_80375A60(r0)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270820 = (TInitFunc)fn_800A55A0;
