extern void fn_8006D8E8(void* arg0);
extern void OperatorDelete(void* arg0);
extern char lbl_80285BF0[];

void* fn_800578F0(void* arg0, short arg1) {
    void* r31;

    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x2c) = lbl_80285BF0;
        fn_8006D8E8(*(void**)arg0);
        r31 = *(void**)((char*)arg0 + 0x24);
        if (r31 != 0) {
            if (r31 != 0) {
                fn_8006D8E8(*(void**)((char*)r31 + 0x30));
                OperatorDelete(r31);
            }
        }
        r31 = *(void**)((char*)arg0 + 0x28);
        if (r31 != 0) {
            if (r31 != 0) {
                fn_8006D8E8(*(void**)((char*)r31 + 0x30));
                OperatorDelete(r31);
            }
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
