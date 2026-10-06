extern void* lbl_80367110;

void fn_80006258(void) {
    lbl_80367110 = 0;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80006258 = fn_80006258;
