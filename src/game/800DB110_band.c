extern void fn_800056CC(const char* fmt, ...);
extern void* fn_800675E0(void);
extern void* HeapAlloc(int size);
extern void* fn_800D9B10(void* arg0);
extern void CreateProcChild(void* arg0, void* arg1);
extern void DestroyString(void* arg0, int arg1);
extern void fn_800E45EC(void* arg0, int arg1);
extern void OperatorDelete(void* arg0);
extern char lbl_802711B0[];
extern char lbl_8028DDF8[];
extern char lbl_8028DE70[];
extern unsigned char lbl_80367878;
extern void* lbl_803678B8;

void fn_800DB110(void* arg0) {
    void* obj;
    unsigned char* p;
    fn_800056CC(lbl_802711B0 + 0x263);
    lbl_80367878 = 1;
    p = (unsigned char*)fn_800675E0();
    *p = 0;
    obj = HeapAlloc(0x90);
    if (obj != 0) {
        obj = fn_800D9B10(obj);
    }
    lbl_803678B8 = obj;
    CreateProcChild(lbl_8028DDF8, arg0);
}

void* fn_800DB18C(void* arg0, short arg1) {
    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028DE70;
        DestroyString((char*)arg0 + 0xac, -1);
        fn_800E45EC(arg0, 0);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
