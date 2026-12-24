extern void OperatorDelete(void*);

void* fn_800DE99C(void* arg0, short arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            void* p = *(void**)((char*)arg0 + 8);
            if (p != 0) {
                OperatorDelete(p);
            }
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
