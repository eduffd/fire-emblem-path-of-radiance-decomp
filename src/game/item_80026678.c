extern void* fn_80094ABC(void*, void*);
extern void fn_800949A4(void*, unsigned char);
extern void fn_80034A8C(char*, void*, int, void*, int);
extern void fn_80091518(void*, void*, void*);
extern void fn_800915E8(void*, void*, void*);
extern void fn_801A4BE0(void*);

extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[];

struct ItF {
    unsigned char pad0[5];
    unsigned char hi : 1;
    unsigned char f : 1;
};

struct Arg54 {
    char pad[0x54];
    void* it;
};

void fn_80026678(void* arg) {
    struct Arg54* a = (struct Arg54*)arg;
    struct ItF* it = (struct ItF*)a->it;
    void* save = *(void**)(BMapMenuState + 4);
    void* ctx = *(void**)BMapMenuState;

    it->f = 0;
    fn_80094ABC(ctx, it);
    fn_800949A4(save, BMapMenuState[0xa]);
    fn_801A4BE0(BattleAnimState);
}

void fn_800266E4(void* arg) {
    fn_80034A8C((char*)BattleAnimState, *(void**)BMapMenuState, 0xa, arg, 1);
}

void fn_80026724(void* arg) {
    struct Arg54* a = (struct Arg54*)arg;
    unsigned char* g = *(unsigned char**)(BMapMenuState);
    unsigned char* q = *(unsigned char**)(g + 0x190);
    void* it = a->it;

    if (q[8] != 1) {
        fn_800915E8(it, arg, g);
    } else {
        fn_80091518(it, arg, g);
    }
}