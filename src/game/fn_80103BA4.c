extern void* fn_8000BCA4(char*);
extern void fn_800A8400(void);
extern void fn_8000C070(void*, int);
extern void CreateProcChild(char*, void*);
extern char lbl_802734D0[];
extern char lbl_8028EB50[];

int fn_80103BA4(void) {
    void* h;

    h = fn_8000BCA4(lbl_802734D0 + 0xc4);
    if (h != 0) {
        fn_800A8400();
        fn_8000C070(h, 0);
    }
    CreateProcChild(lbl_8028EB50, h);
    return 6;
}
