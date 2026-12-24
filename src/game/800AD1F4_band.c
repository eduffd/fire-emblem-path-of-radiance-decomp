extern unsigned char lbl_80312ACC[0x104];
extern unsigned char lbl_80312AC0[0xC];

extern void fn_8022C260(void*, void*, void*, int, int);
extern void fn_8022C1E8(void* arg0, void* arg1, int arg2, int arg3);
extern void __register_global_object(void* object, void* destructor, void* handle);
extern void DestroyItemFlags(void* q, int v);
extern void fn_8001C76C(void* q);
extern void OperatorDelete(void* arg0);

void* fn_800AD2DC(void* obj);
void* fn_800AD284(void* obj, short flag);
void fn_800AD24C(void);

void fn_800AD1F4(void) {
    fn_8022C260(lbl_80312ACC, fn_800AD2DC, fn_800AD284, 0x10, 0x10);
    __register_global_object(0, fn_800AD24C, lbl_80312AC0);
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_800AD1F4 = fn_800AD1F4;

void fn_800AD24C(void) {
    fn_8022C1E8(lbl_80312ACC, fn_800AD284, 0x10, 0x10);
}

void* fn_800AD284(void* obj, short flag) {
    void* p;
    p = obj;
    if (p != 0) {
        DestroyItemFlags((char*)p + 4, -1);
        if (flag > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}

void* fn_800AD2DC(void* obj) {
    void* p;
    p = obj;
    fn_8001C76C((char*)p + 4);
    return p;
}
