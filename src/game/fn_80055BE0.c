extern char lbl_80285990[];

extern unsigned int FindProcInstance(void*);
extern int fn_80145308(void);
extern int fn_801451BC(void);
extern void ProcClearCallback(void*);

void fn_80055BE0(void* arg) {
    if (FindProcInstance(lbl_80285990) == 0 && (unsigned char)fn_80145308() == 0) {
        fn_801451BC();
        ProcClearCallback(arg);
    }
}
