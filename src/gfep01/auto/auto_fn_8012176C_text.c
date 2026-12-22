extern void fn_8012176C(...);
extern unsigned char lbl_80375D00;

asm void fn_8012176C(...) {
    nofralloc
    li r0, 0x0
    sth r0, lbl_80375D00(r0)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270844 = (TInitFunc)fn_8012176C;
