extern char lbl_8026AC0C[];
extern char lbl_80285968[];
extern char lbl_80285990[];

extern unsigned int FindProcInstance(void*);
extern int fn_80145308(void);
extern int fn_801451BC(void);
extern void* CreateProcInstance(void*, int);
extern void fn_800056CC(const char*, ...);

void fn_80055B64(void* arg) {
    if (arg == 0 && FindProcInstance(lbl_80285990) == 0 && (unsigned char)fn_80145308() == 0) {
        fn_801451BC();
        fn_800056CC(lbl_8026AC0C + 0x12e);
    } else {
        void* mgr = CreateProcInstance(lbl_80285968, 4);
        *(void**)((char*)mgr + 0x60) = arg;
    }
}
