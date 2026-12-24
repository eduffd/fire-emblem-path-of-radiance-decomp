extern void* CreateProcChild(void*);
extern void* CreateProcInstance(void*, int);
extern unsigned char lbl_802856E8[];

void fn_80049520(void* obj, unsigned int flag, float value, void* arg) {
    void* result;
    if (flag != 0) {
        result = CreateProcChild(&lbl_802856E8);
    } else {
        result = CreateProcInstance(&lbl_802856E8, 3);
    }
    *(float*)((char*)result + 0x38) = value;
    *(void**)((char*)result + 0x3c) = arg;
    *(void**)((char*)result + 0x30) = obj;
}
