extern unsigned char BMapMenuState[0x18];

void fn_80028864(void) {
    unsigned char* p = BMapMenuState;

    p[0x13] = 0;
    p[0x16] = 0;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80028864 = fn_80028864;
