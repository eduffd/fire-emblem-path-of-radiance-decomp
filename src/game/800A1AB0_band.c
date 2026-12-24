extern void BuildMenuItems(void*, int, int);
extern void* fn_800AA794(void);
extern void fn_80037AB8(void*);

extern char lbl_8026D8D8[0x500];
extern void* lbl_80367588;
extern void* lbl_803675D0;
extern void* lbl_803675D8;
extern void* lbl_803675EC;
extern void* lbl_803675FC;
extern void* lbl_8036760C;
extern void* lbl_80367618;
extern void* lbl_80367628;

char* fn_800A1AB0(void) {
    return &lbl_8026D8D8[0x66f];
}

char* fn_800A1AC0(void) {
    return &lbl_8026D8D8[0x673];
}

int fn_800A1AD0(void) {
    int uninit;
    BuildMenuItems(&lbl_80367628, uninit, 0);
    return 0;
}

char* fn_800A1AFC(void) {
    return &lbl_8026D8D8[0x679];
}

int fn_800A1B0C(void) {
    int uninit;
    BuildMenuItems(&lbl_80367618, uninit, 0);
    return 0;
}

char* fn_800A1B38(void) {
    return &lbl_8026D8D8[0x684];
}

int fn_800A1B48(void) {
    int uninit;
    BuildMenuItems(&lbl_8036760C, uninit, 0);
    return 0;
}

char* fn_800A1B74(void) {
    return &lbl_8026D8D8[0x688];
}

int fn_800A1B84(void) {
    int uninit;
    BuildMenuItems(&lbl_803675FC, uninit, 0);
    return 0;
}

char* fn_800A1BB0(void) {
    return &lbl_8026D8D8[0x68c];
}

int fn_800A1BC0(void) {
    int uninit;
    BuildMenuItems(&lbl_803675EC, uninit, 0);
    return 0;
}

char* fn_800A1BEC(void) {
    return &lbl_8026D8D8[0x693];
}

int fn_800A1BFC(void) {
    int uninit;
    BuildMenuItems(&lbl_803675D8, uninit, 0);
    return 0;
}

char* fn_800A1C28(void) {
    return &lbl_8026D8D8[0x6a0];
}

int fn_800A1C38(void) {
    int uninit;
    BuildMenuItems(&lbl_803675D0, uninit, 0);
    return 0;
}

char* fn_800A1C64(void) {
    return &lbl_8026D8D8[0x6ab];
}

int fn_800A1C74(int arg0, int arg1, void* arg2) {
    int uninit;
    if (*(unsigned char*)((char*)arg2 + 0x39) != 0) {
        return 0x10;
    }
    BuildMenuItems(&lbl_80367588, uninit, 0);
    return 0;
}

int fn_800A1CB4(void) {
    void* p = *(void**)((char*)fn_800AA794() + 0x188);
    return (*(int*)((char*)p + 0x50) == 0) ? 2 : 0;
}

char* fn_800A1CF0(void) {
    return &lbl_8026D8D8[0x6b8];
}

int fn_800A1D00(void) {
    fn_80037AB8(fn_800AA794());
    return 6;
}
