extern void* fn_8000BCA4(char*);
extern void fn_800A8400(void);
extern void fn_8000C070(void*, int);
extern void fn_8011AC78(void*);
extern char lbl_802734D0[];

int fn_80103B38(void) {
    void* h;

    h = fn_8000BCA4(lbl_802734D0 + 0xc4);
    fn_800A8400();
    fn_8000C070(h, 0);
    fn_8011AC78(h);
    return 6;
}
