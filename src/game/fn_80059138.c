extern void* CreateProcInstance();
extern char lbl_80285B08[];

void fn_80059138(void* arg0, void* arg1, void* arg2, unsigned int arg3) {
    void* result;

    if (arg3 == 0) {
        arg3 = 3;
    }
    result = CreateProcInstance(lbl_80285B08, arg3);
    *(void**)((char*)result + 0x30) = arg0;
    *(void**)((char*)result + 0x34) = arg1;
    *(void**)((char*)result + 0x38) = arg2;
}
