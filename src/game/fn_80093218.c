int fn_80093218(int a1, unsigned char* a2) {
    unsigned long long v = *(unsigned long long*)(a2 + 0x38);

    if ((v & 8) == 0) {
        return 0;
    }
    return (v & 0x10000000000ULL) == 0;
}
