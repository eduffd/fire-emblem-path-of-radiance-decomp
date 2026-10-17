int fn_8003701C(void* arg0) {
    unsigned int p;
    unsigned int val;
    p = *(unsigned int*)(*(unsigned int*)((char*)arg0 + 0x188) + 0x50);
    if (p == 0) {
        return 0;
    }
    val = *(unsigned int*)(p + 4);
    return val & 0xFF;
}
