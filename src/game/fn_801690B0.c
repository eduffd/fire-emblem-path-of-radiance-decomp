extern void* lbl_80367240;

extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_8013FDA0(void* arg);

void fn_801690B0(void* arg) {
    int* p = lbl_80367240;

    if (((p[2] ^ p[1]) & p[2]) & 0x200) {
        ProcJumpToLabel(arg, 1);
    }
    fn_8013FDA0(arg);
}
