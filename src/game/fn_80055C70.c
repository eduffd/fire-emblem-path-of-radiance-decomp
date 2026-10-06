typedef void (*TInitFunc)(void);

void fn_80055C70(void) {
}

__declspec(section ".ctors") static TInitFunc sinit_fn_80055C70 = fn_80055C70;
