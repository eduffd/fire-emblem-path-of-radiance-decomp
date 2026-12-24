extern void* CreateProcInstance(char* arg0, void* arg1);
extern char lbl_80295508[];

void fn_8017F040(int arg0, int arg1, void* arg2) {
    if (arg0 != 0 && arg1 != 0) {
        void* r = CreateProcInstance(lbl_80295508, arg2);
        *(int*)((char*)r + 0x30) = arg0;
        *(int*)((char*)r + 0x3c) = arg1;
    }
}
