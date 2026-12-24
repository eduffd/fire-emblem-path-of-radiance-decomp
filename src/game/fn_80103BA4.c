extern void* FindProcInstanceByName(char*);
extern void fn_800A8400(void);
extern void ProcJumpToLabel(void*, int);
extern void CreateProcChild(char*, void*);
extern char lbl_802734D0[];
extern char lbl_8028EB50[];

int fn_80103BA4(void) {
    void* h;

    h = FindProcInstanceByName(lbl_802734D0 + 0xc4);
    if (h != 0) {
        fn_800A8400();
        ProcJumpToLabel(h, 0);
    }
    CreateProcChild(lbl_8028EB50, h);
    return 6;
}
