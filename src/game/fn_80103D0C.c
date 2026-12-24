extern void* FindProcInstanceByName(char*);
extern void fn_800A8400(void);
extern void ProcJumpToLabel(void*, int);
extern void fn_80132B00(void*, int);
extern char lbl_802734D0[];

int fn_80103D0C(void) {
    void* h;

    h = FindProcInstanceByName(lbl_802734D0 + 0xc4);
    fn_800A8400();
    ProcJumpToLabel(h, 0);
    fn_80132B00(h, 1);
    return 6;
}
