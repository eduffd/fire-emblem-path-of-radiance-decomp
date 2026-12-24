extern void* ResolveMessageText(void*);

extern unsigned char lbl_802738A8[];

void* fn_801057BC(void* arg0) {
    unsigned char* base;
    unsigned char* home;
    void* v;

    base = lbl_802738A8;
    home = base + 8;
    v = *(void**)((char*)arg0 + 0x10);
    if (v == 0) {
        return home;
    }
    v = ResolveMessageText(v);
    if (v != 0) {
        return v;
    }
    return home;
}
