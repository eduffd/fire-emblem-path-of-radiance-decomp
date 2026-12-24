extern char lbl_802857A0[];
extern void* CreateProcInstance(void*, int);
extern void fn_80040028(void*, void*);

void fn_8003FF90(void* arg0, unsigned int arg1) {
    void* result;
    if (arg1 == 0) {
        arg1 = 3;
    }
    result = CreateProcInstance(lbl_802857A0, arg1);
    fn_80040028(result, arg0);
}
