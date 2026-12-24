extern void* FindProcInstanceByName(char*);
extern void fn_800A8400(void);
extern void ProcJumpToLabel(void*, int);
extern void BuildMenuItems(void*, void*, int);
extern char lbl_802734D0[];
extern signed char lbl_80367964;
extern void* lbl_80367968;
extern signed char lbl_8036796C;
extern void* lbl_80367970;
extern signed char lbl_80367974;
extern void* lbl_80367978;
extern signed char lbl_8036797C;
extern void* lbl_80367980[2];
extern char lbl_8028EE28[];
extern char lbl_8028EDD4[];
extern char lbl_8028ED80[];
extern char lbl_802845E8[];
extern char lbl_8028EAD8[];
extern char lbl_8028ED04[];

int fn_80103820(void) {
    void* h;

    h = FindProcInstanceByName(lbl_802734D0 + 0xc4);
    fn_800A8400();
    ProcJumpToLabel(h, 0);
    if (lbl_80367964 == 0) {
        lbl_80367968 = lbl_8028EE28;
        lbl_80367964 = 1;
    }
    if (lbl_8036796C == 0) {
        lbl_80367970 = lbl_8028EDD4;
        lbl_8036796C = 1;
    }
    if (lbl_80367974 == 0) {
        lbl_80367978 = lbl_8028ED80;
        lbl_80367974 = 1;
    }
    if (lbl_8036797C == 0) {
        lbl_80367980[1] = lbl_802845E8;
        lbl_80367980[0] = lbl_8028EAD8;
        lbl_80367980[1] = lbl_8028ED04;
        lbl_8036797C = 1;
    }
    BuildMenuItems(lbl_80367980, h, 0);
    return 6;
}
