/* Band of game/monster_8019CAB4.s: .text 0x8019CC04-0x8019CC80. */

extern unsigned char fn_8005F9B8(int arg0, int arg1);

int fn_8019CC04(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);
    unsigned int v = *(unsigned int*)((char*)p + 0x5c);
    void* q = *(void**)((char*)p + 0x4c);

    if (v != 0) {
        if (fn_8005F9B8(v, 0) != 0) {
            if (*(void**)((char*)q + 0x58) != 0) {
                unsigned char flags = *(unsigned char*)((char*)q + 0x40);

                if (!(flags & 4)) {
                    *(unsigned char*)((char*)q + 0x40) = flags | 4;
                    (*(void (**)(void*))((char*)q + 0x58))(q);
                }
            }
        }
    }
    return 0;
}
