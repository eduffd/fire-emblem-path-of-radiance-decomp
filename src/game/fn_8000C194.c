extern void *lbl_802ADADC[];
extern void fn_8000C1CC(void *);

void fn_8000C194(int arg0) {
    void *p = lbl_802ADADC[arg0];
    if (p != 0) {
        fn_8000C1CC(p);
    }
}