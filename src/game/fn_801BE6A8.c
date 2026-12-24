extern void ProcJumpToLabel(void*, int);
extern void* CreateProcChild(void*, int);
extern void fn_801403F0(void);

extern char lbl_80297C14[];
extern char lbl_80297E78[];
extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_80368274;

void* fn_801BE6A8(int arg0) {
    void* v;

    BMapMenuState[8] = 0x80;
    v = CreateProcChild(lbl_80297C14, arg0);
    if (v != 0) {
        fn_801403F0();
        *(char**)((char*)v + 0x40) = lbl_80297E78;
        *(int*)((char*)v + 0x48) = 0;
        *(int*)((char*)v + 0x4C) = 0;
        *(int*)((char*)v + 0x50) = 0;
        *(int*)((char*)v + 0x54) = 0;
        *(int*)((char*)v + 0x58) = 0;
        *(int*)((char*)v + 0x5C) = 0;
        *(int*)((char*)v + 0x60) = 0;
        *(int*)((char*)v + 0x64) = 0;
        *(int*)((char*)v + 0x68) = 0;
        *(int*)((char*)v + 0x6C) = 0;
        lbl_80368274 = 0x80;
    }
    ProcJumpToLabel(v, 0xb);
    return v;
}
