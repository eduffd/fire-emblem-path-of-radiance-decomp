extern void* lbl_803672AC;
extern void fn_80041254(void*);

void fn_80040854(void* arg0) {
    if (arg0 == 0) {
        arg0 = lbl_803672AC;
    }
    if (arg0 != 0) {
        fn_80041254(arg0);
        if (arg0 == lbl_803672AC) {
            lbl_803672AC = 0;
        }
    }
}
