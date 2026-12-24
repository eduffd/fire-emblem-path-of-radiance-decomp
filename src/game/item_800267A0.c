extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[];
extern unsigned char MapGrid[];
extern void* GetItemSlotByIndex(void*, int);
extern void fn_8001C7F0(void*, void*, void*);
extern void fn_800913D4(void*, void*, void*);
extern char* fn_801A46BC(char*);
extern char* fn_801A4624(char*);
extern void fn_8003DDF8(char*, char*, char*);
extern void fn_80183C6C(void*, int, int, int, int, void*);
extern void fn_8003EA24(void*, int, int);

void fn_800267A0(void* arg0) {
    void* r;

    r = GetItemSlotByIndex(*(void**)BMapMenuState,
                    *(signed char*)((char*)BMapMenuState + 0x0a));
    fn_8001C7F0(*(void**)BMapMenuState, *(void**)r, arg0);
}

void fn_800267F8(void* arg0) {
    void* r;

    r = GetItemSlotByIndex(*(void**)BMapMenuState,
                    *(signed char*)((char*)BMapMenuState + 0x0a));
    fn_8001C7F0(*(void**)BMapMenuState, *(void**)r, arg0);
}

void fn_80026850(void* arg0) {
    void* p = *(void**)BMapMenuState;

    fn_800913D4(GetItemSlotByIndex(p, *(signed char*)((char*)BMapMenuState + 0x0a)),
                arg0, p);
}

int fn_800268A8(void* arg0) {
    char* p;
    char* q;
    char* r;
    char e;
    char f;

    p = fn_801A46BC((char*)BattleAnimState);
    if (p == 0) {
        return 0;
    }
    if ((*(unsigned int*)(p + 0x1a0) & 0x2) == 0) {
        return 0;
    }
    q = fn_801A4624((char*)BattleAnimState);
    MapGrid[*(signed char*)(q + 0x19e) + (*(signed char*)(q + 0x19f) << 6) + 0xd] = q[0x198];
    r = *(char**)(p + 0x280);
    fn_8003DDF8(r, &e, &f);
    q = *(char**)(r + 0x194);
    fn_80183C6C(q, *(signed char*)(q + 0x19e), *(signed char*)(q + 0x19f), e, f, arg0);
    fn_8003EA24(r, (unsigned char)e, (unsigned char)f);
    return 1;
}