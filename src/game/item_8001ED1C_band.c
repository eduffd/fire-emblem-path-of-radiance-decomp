/* Three-function band of game/item_8001DDE8.s: .text 0x8001ED1C-0x8001EDB8. */

extern void* FindNamedEntry(void*);
extern void* ResolveMessageText(void*);

extern unsigned char lbl_80268820[0x4C8];

void* fn_8001ED1C(void* arg) {
    void* p = *(void**)((char*)arg + 0x8);
    if (p == 0) {
        return &lbl_80268820[0x4be];
    }
    return ResolveMessageText(p);
}

void* fn_8001ED58(void* arg) {
    if (FindNamedEntry(*(void**)((char*)arg + 0x4)) != 0) {
        return ResolveMessageText(*(void**)((char*)arg + 0x4));
    }
    return *(void**)((char*)arg + 0x0);
}

void fn_8001EDA0(void* arg) {
    unsigned char b = *(unsigned char*)arg;
    if ((b & 0x80) == 0) {
        return;
    }
    *(unsigned char*)arg = b | 3;
}