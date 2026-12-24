extern void* FindProcInstanceByName(char*);
extern void fn_800A8400(void);
extern void ProcJumpToLabel(void*, int);
extern void fn_8011AC78(void*);
extern char lbl_802734D0[];

int fn_80103B38(void) {
    void* h;

    h = FindProcInstanceByName(lbl_802734D0 + 0xc4);
    fn_800A8400();
    ProcJumpToLabel(h, 0);
    fn_8011AC78(h);
    return 6;
}
