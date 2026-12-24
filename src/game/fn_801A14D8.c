/* fn_801A14D8 (300B, .text 0x801A14D8-0x801A1604) carved from
   game/monster_801A14D8.s (the single-block residual renamed to this
   claim). fn_80106BCC(arg0), then the lbl_802CA264[0x3c] node-list
   walk: per node v = node[0x1a0] and next = node[0x184] loaded
   early; if (v & 0x400000) the node clears value-bit-0 (the
   clrrwi-1 shape), takes fn_8003D60C(node, 0) + fn_80050C90(node),
   and bumps the counter. If count > 0, the fn_801A16E8 K=2 tail
   verbatim: the ternary + static-inline initp lazy init feeding
   fn_80105F0C(arg0, p, 2), then the fresh FindProcInstance(lbl_80296FA8)
   re-query gating the short-circuit `ok || fn_80183974()` whose
   body is fn_80013864() + CreateProcChild(lbl_80296FCC, GetEventProcInstance());
   return 1. */

extern int fn_80106BCC(void*);
extern void fn_8003D60C(void*, int);
extern void fn_80050C90(void*);
extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern int fn_80105F0C(void*, void*, int);
extern unsigned char fn_80183974(void);
extern void fn_80013864(void);
extern void CreateProcChild(void*, int);
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_80296FCC[];

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = GetEventProcInstance();
    }
    return CreateProcInstance(lbl_80296FA8, (int)q);
}

int fn_801A14D8(void* arg0) {
    void* next;
    int count;
    void* node;
    unsigned int v;
    unsigned char* p;
    int ok;

    fn_80106BCC(arg0);
    node = *(void**)(lbl_802CA264 + 0x3c);
    count = 0;
    while (node != 0) {
        v = *(unsigned int*)((char*)node + 0x1a0);
        next = *(void**)((char*)node + 0x184);
        if (v & 0x400000) {
            *(unsigned int*)((char*)node + 0x1a0) = v & ~1;
            fn_8003D60C(node, 0);
            fn_80050C90(node);
            count++;
        }
        node = next;
    }
    if (count > 0) {
        p = FindProcInstance(lbl_80296FA8);
        p = p != 0 ? p : initp();
        fn_80105F0C(arg0, p, 2);
        ok = FindProcInstance(lbl_80296FA8) != 0;
        if (ok || fn_80183974()) {
            fn_80013864();
            CreateProcChild(lbl_80296FCC, GetEventProcInstance());
        }
    }
    return 1;
}