void fn_80151894(void* arg0) {
    void* q = *(void**)((char*)arg0 + 0xb0);
    if (q == 0) {
        return;
    }
    *(unsigned int*)(*(unsigned int*)((char*)q + 0x30) + 0x8) |= 2;
}
