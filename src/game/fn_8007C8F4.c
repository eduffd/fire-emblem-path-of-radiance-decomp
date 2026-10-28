extern void* lbl_80367488;

int fn_8007C8F4(void) {
    unsigned short flags;
    int v = 0x20;
    void* p = *(void**)((char*)lbl_80367488 + 0x50);
    if (p == 0) {
        return 0;
    }
    flags = *(unsigned short*)((char*)lbl_80367488 + 0x46);
    if (flags & 0x20) {
        v = 0x40;
    }
    if (flags & 0x40) {
        v = 0x80;
    }
    if (flags & 0x80) {
        v = 0;
    }
    *(unsigned short*)((char*)lbl_80367488 + 0x46) &= ~0xE0;
    *(unsigned short*)((char*)p + 0x36) = 1;
    *(unsigned short*)((char*)lbl_80367488 + 0x46) |= (unsigned short)v;
    return 0;
}
