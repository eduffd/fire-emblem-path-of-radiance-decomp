extern unsigned char lbl_802A66D8[];

void ProcJumpToLabel(void* arg0, int arg1) {
    unsigned int tag;
    unsigned int v;
    char* node;

    node = *(char**)arg0;
    tag = arg1 & 0xFF;
    while ((v = *(unsigned int*)node) != 0) {
        if ((v & 0xFFF) == 1) {
            if ((short)(v >> 16) == (int)tag) {
                *(int*)((char*)arg0 + 4) = (int)node;
                *(int*)((char*)arg0 + 0x10) = 0;
                return;
            }
        }
        node += ((v >> 12) & 0xF) << 2;
    }
}

void* FindProcInstance(void* key) {
    void** p;
    int i;

    p = (void**)lbl_802A66D8;
    for (i = 0; i < 0x100; i++, p += 0x1C) {
        if (*p == key) {
            return p;
        }
    }
    return 0;
}