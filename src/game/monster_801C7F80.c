
extern void* CreateProcChild(void*, void*);
extern void fn_801C7FC0(void*);
extern unsigned char lbl_802983C0[];

void* fn_801C7F80(void* arg0) {
    void* proc = CreateProcChild(lbl_802983C0, arg0);
    fn_801C7FC0(proc);
    return proc;
}
