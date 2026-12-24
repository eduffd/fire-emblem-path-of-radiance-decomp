extern void fn_8006D8E8(void* arg0);
extern void OperatorDelete(void* arg0);

void* fn_80057A10(void* arg0, short arg1) {
    if (arg0 != 0) {
        fn_8006D8E8(*(void**)((char*)arg0 + 0x30));
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
