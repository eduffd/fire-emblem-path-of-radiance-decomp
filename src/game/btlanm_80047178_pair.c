static inline unsigned char in_range(char* entry, int lo, int hi) {
    if (lo >= (signed char)entry[4] && lo <= (signed char)entry[6] &&
        hi >= (signed char)entry[5] && hi <= (signed char)entry[7]) {
        return 1;
    }
    return 0;
}

void* fn_80047178(void* h, int lo, int hi) {
    int idx;
    int offs;
    char* entry;
    char* base;

    for (idx = (short)*(short*)((char*)h + 6) - 1, offs = idx * 0xB4; idx >= 0;
         offs -= 0xB4, idx--) {
        base = *(char**)((char*)h + 0x14);
        entry = base + offs;

        if (*(unsigned*)(*(char**)(entry + 0x10) + 0xbc) & 0x90) {
            continue;
        }
        if (in_range(entry, lo, hi) != 0) {
            return base + idx * 0xB4;
        }
    }
    return 0;
}

void* fn_8004721C(void* h, int lo, int hi, unsigned req, unsigned ban) {
    int offs;
    char* entry;
    char* base;
    int idx;
    unsigned w;

    for (idx = (short)*(short*)((char*)h + 6) - 1, offs = idx * 0xB4; idx >= 0;
         offs -= 0xB4, idx--) {
        base = *(char**)((char*)h + 0x14);
        entry = base + offs;
        w = *(unsigned*)(*(char**)(entry + 0x10) + 0xbc);

        if (w & ban) {
            continue;
        }
        if (req != 0 && (req & w) != req) {
            continue;
        }
        if (in_range(entry, lo, hi) != 0) {
            return base + idx * 0xB4;
        }
    }
    return 0;
}
