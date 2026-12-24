extern void* ResolveMessageText(void*);

extern unsigned char lbl_802738A8[];

void* fn_8010586C(void* arg0) {
    unsigned char* base;
    unsigned char* home;
    void* v;

    base = lbl_802738A8;
    home = base + 0x2d;
    v = *(void**)((char*)arg0 + 0x8);
    if (v == 0) {
        return home;
    }
    v = ResolveMessageText(v);
    if (v != 0) {
        return v;
    }
    return home;
}
