extern void CreateProcInstance(void*, int);
extern void CreateProcChild(void*, void*);

extern char lbl_8028E308[];

void fn_800EB210(void* arg0) {
    if (arg0 == 0) {
        CreateProcInstance(lbl_8028E308, 2);
    } else {
        CreateProcChild(lbl_8028E308, arg0);
    }
}
