extern void* fn_801E2580(void* arg0, int arg1);
extern void fn_800E9B80(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);

extern int lbl_80368440;
extern int lbl_803682F0;

void fn_801FFEB0(void* arg0) {
    if (lbl_80368440 != 0) {
        fn_800E9B80(fn_801E2580(&lbl_803682F0, 0), (void*)0x24000, (void*)0x2000, (void*)0x2000, arg0);
    }
}
