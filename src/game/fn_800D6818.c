extern void OperatorDelete(void* arg0);

struct MonsterCtx {
    unsigned char pad[0x8];
    void* f8;
    unsigned char arr[4];
};

void fn_800D6818(void* arg0, struct MonsterCtx* arg1) {
    if (arg1) {
        if (arg1->arr) {
            if (*(void**)((char*)arg1 + 0x14)) {
                OperatorDelete(*(void**)((char*)arg1 + 0x14));
            }
        }
        if (arg1) {
            if (arg1->f8) {
                OperatorDelete(arg1->f8);
            }
        }
    }
}
