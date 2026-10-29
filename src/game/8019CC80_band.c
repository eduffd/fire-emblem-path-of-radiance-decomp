/* Band of game/monster_8019CC80.s: .text 0x8019CC80-0x8019CD40. */

extern unsigned char fn_8005F9B8(int arg0, int arg1);
extern void fn_8002297C(void* arg0, void* arg1);
extern void fn_800C1060(void* arg0);
extern void fn_80054C14(void* arg0);
extern char lbl_802CA518[];

struct F38 {
    unsigned char pad[0x1a6];
    unsigned char a : 3;
    unsigned char f : 3;
};

int fn_8019CC80(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);
    unsigned int v = *(unsigned int*)((char*)p + 0x5c);
    void* q = *(void**)((char*)p + 0x4c);

    if (v != 0) {
        if (fn_8005F9B8(v, 0) != 0) {
            struct F38* fp = *(struct F38**)((char*)q + 0x38);

            if (fp != 0) {
                fp->f = 4;
                fn_8002297C(lbl_802CA518, fp);
                fn_800C1060(q);
            }
            if (*(void**)((char*)q + 0x58) != 0) {
                unsigned char flags = *(unsigned char*)((char*)q + 0x40);

                if (!(flags & 4)) {
                    *(unsigned char*)((char*)q + 0x40) = flags | 4;
                    (*(void (**)(void*))((char*)q + 0x58))(q);
                }
            }
        }
    }
    fn_80054C14(arg0);
    return 0;
}
