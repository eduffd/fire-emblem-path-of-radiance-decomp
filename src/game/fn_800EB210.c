extern void fn_8000CAF0(void*, int);
extern void fn_8000CAA0(void*, void*);

extern char lbl_8028E308[];

void fn_800EB210(void* arg0) {
    if (arg0 == 0) {
        fn_8000CAF0(lbl_8028E308, 2);
    } else {
        fn_8000CAA0(lbl_8028E308, arg0);
    }
}
