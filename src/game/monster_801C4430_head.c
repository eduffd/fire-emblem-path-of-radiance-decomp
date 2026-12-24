extern unsigned char lbl_8029824C[];

extern void DestroyProcInstances(void* arg0);
extern void* CreateProcInstance(void* arg0, int arg1);

void fn_801C4440(void) {
    DestroyProcInstances(&lbl_8029824C);
}

void fn_801C4468(void* arg0) {
    void* mgr;

    mgr = CreateProcInstance(&lbl_8029824C, 4);
    *(void**)((char*)mgr + 0x3c) = arg0;
}
