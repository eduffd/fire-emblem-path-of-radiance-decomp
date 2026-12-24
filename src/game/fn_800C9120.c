extern void fn_800C426C(void* arg0);
extern void OperatorDelete(void* arg0);
extern void* DestroyString(void* arg0, short arg1);

struct S_C9120 {
    unsigned char pad[0xc];
    unsigned char arr[4];
    unsigned char pad2[4];
    void** table;
    int count;
};

void* fn_800C9120(struct S_C9120* arg0, int arg1) {
    int off;
    void* elem;
    int i;
    if (arg0 != 0) {
        for (i = 0, off = 0; i < arg0->count; i++, off += 4) {
            if (i < arg0->count) {
                elem = *(void**)((char*)arg0->table + off);
            } else {
                elem = 0;
            }
            if (*(void**)((char*)elem + 4)) {
                fn_800C426C(*(char**)((char*)elem + 4) - 0x10);
            }
            OperatorDelete(elem);
        }
        if (arg0->arr) {
            if (arg0->arr) {
                if (arg0->arr) {
                    if (arg0->table) {
                        OperatorDelete(arg0->table);
                    }
                }
            }
        }
        DestroyString(arg0, -1);
        if ((short)arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
