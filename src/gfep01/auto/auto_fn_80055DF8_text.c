extern void fn_80055DF8(...);

asm void fn_80055DF8(...) {
    nofralloc
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270800 = (TInitFunc)fn_80055DF8;
