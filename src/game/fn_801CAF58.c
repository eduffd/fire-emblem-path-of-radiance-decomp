extern void* fn_800E7F60(void* arg0, void* arg1);

void fn_801CAF58(void* arg0, void* arg1) {
    *(void**)((char*)arg0 + 0x6c) = fn_800E7F60(*(void**)arg0, arg1);
}
