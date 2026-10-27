int fn_801519C0(void* arg0) {
    int result = 0;
    void* p = *(void**)((char*)arg0 + 0xb0);
    void* q = *(void**)((char*)p + 0x30);
    q = *(void**)((char*)q + 0x5c);
    if (q != 0) {
        q = *(void**)((char*)q + 0x44);
        if (q != 0) {
            result = *(unsigned int*)((char*)q + 0x18);
        }
    }
    return result;
}
