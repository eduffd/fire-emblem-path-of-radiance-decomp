extern char lbl_80285BD0[];
extern void* CreateProcChild(char* arg0, int arg1, int arg2);
extern char* strcpy(char* arg0, char* arg1);

char* fn_80055C8C(char* arg0, int arg1, int arg2) {
    void* r = CreateProcChild(lbl_80285BD0, arg2, arg2);
    *(int*)((char*)r + 0x6c) = arg1;
    return strcpy((char*)r + 0x30, arg0);
}
