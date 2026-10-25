void* fn_80046EB8(void* base, unsigned id) {
    char* entries;
    int i;

    if (id == 0) {
        return 0;
    }
    for (i = *(short*)((char*)base + 6) - 1; i >= 0; i--) {
        entries = *(char**)((char*)base + 0x14);
        if (*(unsigned*)(entries + i * 0xB4 + 0x10) == id) {
            return entries + i * 0xB4;
        }
    }
    return 0;
}
