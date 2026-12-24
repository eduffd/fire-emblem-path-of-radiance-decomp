extern void* ResolveMessageText(void*);
extern void CreateProcChild(void*);
extern void* fn_800241C8(void*);
extern unsigned char fn_801E3620(void*);
extern void fn_80166AE8(int, int, void*, void*);
extern void fn_801E9C70(void*);

extern char lbl_8026BE40[];
extern unsigned char lbl_80286ED8[0x18];
extern unsigned char lbl_80331FB8[0x48];
extern int lbl_80367110;

unsigned char fn_800736F0(void) {
    if (lbl_80367110 & 0x10) {
        return 0;
    }
    {
        int m = fn_801E3620(lbl_80331FB8) & 0xFF;
        int v = 2;
        if (m != 0) {
            v = 0;
        }
        return v;
    }
}

void fn_80073740(void) {
    ResolveMessageText(&lbl_8026BE40[0x24c]);
}

void fn_8007376C(void) {
    ResolveMessageText(&lbl_8026BE40[0x254]);
}

int fn_80073798(int arg0, void* arg1, void* arg2) {
    if (*(unsigned char*)((char*)arg2 + 0x39) != 0) {
        return 0x10;
    }
    fn_801E9C70(*(void**)((char*)fn_800241C8(arg1) + 0x18));
    return 5;
}

void fn_800737DC(void) {
    ResolveMessageText(&lbl_8026BE40[0x25d]);
}

void fn_80073808(void) {
    ResolveMessageText(&lbl_8026BE40[0x267]);
}
