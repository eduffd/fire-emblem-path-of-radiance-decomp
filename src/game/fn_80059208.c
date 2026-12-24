extern void* CreateProcInstance();
extern char lbl_80285AF0[];

void fn_80059208(void* arg0, int arg1) {
    void* result;

    result = CreateProcInstance(lbl_80285AF0, arg1);
    *(void**)((char*)result + 0x30) = arg0;
}
