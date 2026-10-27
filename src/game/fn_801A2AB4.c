extern char lbl_80330E90[];

void fn_801A2AB4(void) {
    lbl_80330E90[0] = 0;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_801A2AB4 = fn_801A2AB4;
