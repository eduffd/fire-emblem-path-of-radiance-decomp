extern void *FindProcInstance(void *);
extern void ProcJumpToLabel(void *, int);
extern void fn_8000C5B8(void *);
extern unsigned char lbl_80294604[];
extern unsigned char BMapMenuState[];

int fn_801774E4(void *arg0, void *arg1) {
    void *p = FindProcInstance(lbl_80294604);
    *(void **)((char *)p + 0x60) = arg1;
    BMapMenuState[8] = 0x89;
    ProcJumpToLabel(p, 0x2e);
    fn_8000C5B8(*(void **)((char *)p + 0x5c));
    return 4;
}
