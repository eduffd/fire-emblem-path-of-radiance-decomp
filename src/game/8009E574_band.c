extern void* fn_8006EB9C(void);
extern void GXGetFifoPtrs(void*, void**, void**);
extern int OSGetTick(void);
extern void fn_800070C8(void*, void*, void*, void*);

extern unsigned char lbl_80312100[0xC8];

void fn_8009E574(void) {
    *(unsigned char*)((char*)lbl_80312100 + 0xc4) = 1;
}

void fn_8009E588(void) {
    void* writePtr;
    void* readPtr;
    GXGetFifoPtrs(fn_8006EB9C(), &readPtr, &writePtr);
}

void fn_8009E5B4(void) {
    void* readPtr;
    *(unsigned char*)((char*)lbl_80312100 + 0xc4) = 0;
    GXGetFifoPtrs(fn_8006EB9C(), &readPtr, (void**)&lbl_80312100[0xb4]);
}

void fn_8009E5F8(void) {
    *(int*)((char*)lbl_80312100 + 0x24) = 0;
    *(int*)((char*)lbl_80312100 + 0x28) = 0;
    *(int*)((char*)lbl_80312100 + 0x2c) = 0;
    *(int*)((char*)lbl_80312100 + 0x30) = 0;
    *(int*)((char*)lbl_80312100 + 0x34) = 0;
    *(int*)((char*)lbl_80312100 + 0x38) = 0;
    *(int*)((char*)lbl_80312100 + 0x3c) = 0;
    *(int*)((char*)lbl_80312100 + 0x40) = 0;
    *(int*)((char*)lbl_80312100 + 0x64) = 0;
    *(int*)((char*)lbl_80312100 + 0x68) = 0;
    *(int*)((char*)lbl_80312100 + 0x6c) = 0;
    *(int*)((char*)lbl_80312100 + 0x70) = 0;
}

void fn_8009E638(void) {
    *(int*)((char*)lbl_80312100 + 0x1c) = 0;
}

void fn_8009E64C(void) {
    char* p = (char*)lbl_80312100;
    int t;
    t = OSGetTick();
    *(int*)(p + 0x1c) = t - *(int*)(p + 0x1c);
}

void fn_8009E688(void) {
    *(int*)((char*)lbl_80312100 + 0x1c) = OSGetTick();
}

void fn_8009E6B4(void) {
    char* p = (char*)lbl_80312100;
    int t;
    t = OSGetTick();
    *(int*)(p + 0x10) = t - *(int*)(p + 0x10);
}

void fn_8009E6F0(void) {
    *(int*)((char*)lbl_80312100 + 0x10) = OSGetTick();
}

void fn_8009E71C(void) {
    char* p = (char*)lbl_80312100;
    int t;
    t = OSGetTick();
    *(int*)(p + 0xc) = t - *(int*)(p + 0xc);
    fn_800070C8(&lbl_80312100[0xb8], &lbl_80312100[0xbc], &lbl_80312100[0xbe], &lbl_80312100[0xc0]);
}

void fn_8009E774(void) {
    *(int*)((char*)lbl_80312100 + 0xc) = OSGetTick();
}

void fn_8009E7A0(void) {
    char* p = (char*)lbl_80312100;
    int t;
    t = OSGetTick();
    *(int*)(p + 8) = t - *(int*)(p + 8);
}

void fn_8009E7DC(void) {
    *(int*)((char*)lbl_80312100 + 8) = OSGetTick();
}

void fn_8009E808(void) {
    char* p = (char*)lbl_80312100;
    int t;
    t = OSGetTick();
    *(int*)(p + 4) = t - *(int*)(p + 4);
}

void fn_8009E844(void) {
    *(int*)((char*)lbl_80312100 + 4) = OSGetTick();
}
