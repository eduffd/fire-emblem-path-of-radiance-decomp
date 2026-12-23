extern int fn_800056CC(char* arg0, ...);
extern void* CreateProcChild(void* arg0, void* arg1);

extern char lbl_8027E980[];
extern char lbl_80299DC8[];

void* fn_801E323C(void* arg0, void* arg1) {
    void* result;

    fn_800056CC(&lbl_8027E980[0x197]);
    result = CreateProcChild(lbl_80299DC8, arg1);
    *(int*)((char*)result + 0x54) = *(int*)arg0;
    return result;
}
