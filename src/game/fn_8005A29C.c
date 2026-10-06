extern void* lbl_803672D0;

void fn_8005A29C(void) {
    lbl_803672D0 = 0;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8005A29C = fn_8005A29C;
