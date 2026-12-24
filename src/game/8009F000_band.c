extern void fn_801E3118(void*, int, int);
extern void fn_801E323C(void*, int);
extern void fn_800A5CBC(void);
extern unsigned char fn_800A5C88(void);
extern void ProcClearCallback(void*);

extern void* lbl_803682F0;
extern void* lbl_80367240;

void fn_8009F000(int arg0, int arg1, void* arg2) {
    fn_801E3118(&lbl_803682F0, arg0, 0);
}

void fn_8009F02C(int arg0, int arg1, void* arg2) {
    fn_801E323C(&lbl_803682F0, arg0);
}

void fn_8009F054(int arg0, int arg1, void* arg2) {
    void* p = lbl_80367240;
    if (((*(int*)((char*)p + 8) ^ *(int*)((char*)p + 4)) & *(int*)((char*)p + 4)) & 0x00001000) {
        fn_800A5CBC();
        ProcClearCallback((void*)arg0);
    } else if (fn_800A5C88() == 0) {
        ProcClearCallback((void*)arg0);
    }
}
