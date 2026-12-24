extern void HeapFree(void* arg0);
extern void OperatorDelete(void* arg0);

void* fn_80056A04(void* arg0, short arg1) {
    if (arg0 != 0) {
        HeapFree(*(void**)((char*)arg0 + 0x14));
        *(int*)((char*)arg0 + 0x14) = 0;
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
