extern void* CreateProcChild(char*, int);
extern void* HeapAllocWrapper(int, char*, int);
extern char* strcpy(char*, char*);

extern char lbl_80297B78[0x30];
extern char lbl_8027C5A8[0x20];

void fn_801B79A0(char* arg0, int arg1, int arg2, char arg3) {
    void* v = CreateProcChild(lbl_80297B78, arg2);
    *(void**)((char*)v + 0x30) = HeapAllocWrapper(0x19c, &lbl_8027C5A8[9], 0);
    v = *(void**)((char*)v + 0x30);
    strcpy((char*)v + 0x10, arg0);
    *(int*)((char*)v + 0x90) = arg1;
    *(char*)((char*)v + 0x198) = arg3;
}
