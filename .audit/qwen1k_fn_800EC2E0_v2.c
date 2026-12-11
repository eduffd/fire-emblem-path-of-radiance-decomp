/* fn_800EC2E0 (2520B, .text 0x800EC2E0-0x800ECCB8) from game/monster_800EC2E0.s.
   Object constructor for the 0x854-byte battle-message table (fn_800C42D8(0x85c),
   table at +0x454). Phase A fills the name/summary string fields (offsets 0x0,
   0x40, 0x80, 0x100, 0x168, 0x1a8, 0x1e8, 0x268) by building a TmpVec from a
   lbl_803678C0 table index (fn_800DAAF0/fn_800DAA60), combining it into the
   accumulator builder G (fn_800C9758) or appending a table string (fn_800C96F8 +
   fn_8011C9F4/strlen), then strcpy of fn_800C93EC(G). The 0x42c-guarded group
   (0x2d0/0x310/0x350/0x3d0 + numeric init 3) else zero-fills. Phase B is the
   three numeric-init bursts (0x140, 0x2a8, 0x410) of fn_8000CEE4/subfic 0x64
   constants. Phase C is the counted loop over fn_800DC38C(g->0x478, i): four
   bytes b0..b3 drive a b0-switch (r29 pick), a b2-switch (r30 pick), a b0
   memset-switch, a b1/b3 pair, a b0 memset-switch, and a b2 memset-switch with a
   nested b0-switch. The post-loop bit-math (cntlzw(2-v)>>5 == (v==2)) sets the
   0x448/0x44c/0x449/0x450 flags and dispatches fn_800DA31C/fn_800DA340. Builder
   slots reverse declaration order; lbl_803678C0 is re-read per block (no CSE
   across calls). */

typedef struct { int f0; int f1; int f2; } TmpVec;

extern void* lbl_803678C0;
extern void* fn_800C42D8(int arg0);
extern void fn_800340F0(char* arg0);
extern int fn_8011C9E4(void* arg0);
extern void* fn_8011C9F4(void* arg0);
extern void fn_800DAAF0(void* arg0, int arg1);
extern void fn_800DAA60(void* arg0, int arg1);
extern void fn_800C9758(void* arg0, void* arg1, int arg2, int arg3);
extern void fn_800C9A60(void* arg0, int arg1);
extern char* fn_800C93EC(void* arg0);
extern void fn_800C96F8(void* arg0, void* arg1, int arg2);
extern int fn_8000CEE4(int arg0);
extern void fn_80034068(char* arg0, int arg1, signed char arg2);
extern int fn_800DC38C(void* arg0, unsigned int arg1);
extern void* fn_800DC44C(void* arg0);
extern void fn_800D588C(void* arg0);
extern void fn_800DA31C(void);
extern void fn_800DA340(unsigned char arg0);
extern void* strcpy(char* arg0, const char* arg1);
extern unsigned int strlen(const char* arg0);

int fn_800EC2E0(void) {
    TmpVec G;
    TmpVec b1v;
    TmpVec b2v;
    TmpVec b7v;
    TmpVec b8v;
    TmpVec b12av;
    TmpVec b12bv;
    char* obj;
    char* s;
    int count;
    int b0;
    int i;
    int pick444;
    int pick474;

    G.f1 = 0;
    G.f0 = 0;
    G.f2 = 0;
    G.f1 = 0;
    obj = (char*)fn_800C42D8(0x85c);
    if (obj != 0) {
        fn_800340F0(obj + 0x454);
    }
    /* Block 1: g->0x424 index -> b1v; G = combine(b1v); strcpy(obj+0x0, G). */
    fn_800DAAF0(&b1v, fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x424)));
    fn_800C9758(&G, &b1v, 0, -1);
    fn_800C9A60(&b1v, -1);
    strcpy(obj, fn_800C93EC(&G));
    /* Block 2: g->0x43c index -> b2v; G = combine(b2v); strcpy(obj+0x40, G). */
    fn_800DAA60(&b2v, fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x43c)));
    fn_800C9758(&G, &b2v, 0, -1);
    fn_800C9A60(&b2v, -1);
    strcpy(obj + 0x40, fn_800C93EC(&G));
    /* Block 3: g->0x424 string; append to G; strcpy(obj+0x80, G). */
    s = (char*)fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x424));
    fn_800C96F8(&G, s, (int)strlen(s));
    strcpy(obj + 0x80, fn_800C93EC(&G));
    /* Block 4: g->0x43c string; append to G; strcpy(obj+0x100, G). */
    s = (char*)fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x43c));
    fn_800C96F8(&G, s, (int)strlen(s));
    strcpy(obj + 0x100, fn_800C93EC(&G));
    /* Block 5 + numeric init 1. */
    *(int*)(obj + 0x164) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x430));
    *(int*)(obj + 0x140) = 0x4c;
    *(int*)(obj + 0x144) = fn_8000CEE4(0xa) + 7;
    *(int*)(obj + 0x148) = 0x64 - fn_8000CEE4(0x1e);
    *(int*)(obj + 0x14c) = 4;
    *(int*)(obj + 0x150) = 0x32;
    *(int*)(obj + 0x154) = 0xa;
    /* Block 7: g->0x428 index -> b7v; G = combine(b7v); strcpy(obj+0x168, G). */
    fn_800DAAF0(&b7v, fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x428)));
    fn_800C9758(&G, &b7v, 0, -1);
    fn_800C9A60(&b7v, -1);
    strcpy(obj + 0x168, fn_800C93EC(&G));
    /* Block 8: g->0x440 index -> b8v; G = combine(b8v); strcpy(obj+0x1a8, G). */
    fn_800DAA60(&b8v, fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x440)));
    fn_800C9758(&G, &b8v, 0, -1);
    fn_800C9A60(&b8v, -1);
    strcpy(obj + 0x1a8, fn_800C93EC(&G));
    /* Block 9: g->0x428 string; append to G; strcpy(obj+0x1e8, G). */
    s = (char*)fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x428));
    fn_800C96F8(&G, s, (int)strlen(s));
    strcpy(obj + 0x1e8, fn_800C93EC(&G));
    /* Block 10: g->0x440 string; append to G; strcpy(obj+0x268, G). */
    s = (char*)fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x440));
    fn_800C96F8(&G, s, (int)strlen(s));
    strcpy(obj + 0x268, fn_800C93EC(&G));
    /* Block 11 + numeric init 2. */
    *(int*)(obj + 0x2cc) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x434));
    *(int*)(obj + 0x2a8) = 0x28;
    *(int*)(obj + 0x2ac) = fn_8000CEE4(0xa) + 3;
    *(int*)(obj + 0x2b0) = 0x64 - fn_8000CEE4(0x1e);
    *(int*)(obj + 0x2b4) = 8;
    *(int*)(obj + 0x2b8) = 0x32;
    *(int*)(obj + 0x2bc) = 4;
    /* 0x42c guard. */
    if (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x42c)) > 0) {
        /* Block 12a: g->0x42c index -> b12av; G = combine; strcpy(obj+0x2d0). */
        fn_800DAAF0(&b12av, fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x42c)));
        fn_800C9758(&G, &b12av, 0, -1);
        fn_800C9A60(&b12av, -1);
        strcpy(obj + 0x2d0, fn_800C93EC(&G));
        /* Block 12b: g->0x444 index -> b12bv; G = combine; strcpy(obj+0x310). */
        fn_800DAA60(&b12bv, fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x444)));
        fn_800C9758(&G, &b12bv, 0, -1);
        fn_800C9A60(&b12bv, -1);
        strcpy(obj + 0x310, fn_800C93EC(&G));
        /* Block 14: g->0x42c string; append to G; strcpy(obj+0x350). */
        s = (char*)fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x42c));
        fn_800C96F8(&G, s, (int)strlen(s));
        strcpy(obj + 0x350, fn_800C93EC(&G));
        /* Block 15: g->0x444 string; append to G; strcpy(obj+0x3d0). */
        s = (char*)fn_8011C9F4(*(void**)((char*)lbl_803678C0 + 0x444));
        fn_800C96F8(&G, s, (int)strlen(s));
        strcpy(obj + 0x3d0, fn_800C93EC(&G));
        /* Numeric init 3. */
        *(int*)(obj + 0x434) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x438));
        *(int*)(obj + 0x410) = 0x28;
        *(int*)(obj + 0x414) = fn_8000CEE4(0xa) + 3;
        *(int*)(obj + 0x418) = 0x64 - fn_8000CEE4(0x1e);
        *(int*)(obj + 0x41c) = 8;
        *(int*)(obj + 0x420) = 0x32;
        *(int*)(obj + 0x424) = 4;
    } else {
        *(unsigned char*)(obj + 0x2d0) = 0;
        *(unsigned char*)(obj + 0x310) = 0;
        *(unsigned char*)(obj + 0x350) = 0;
        *(unsigned char*)(obj + 0x3d0) = 0;
        *(int*)(obj + 0x410) = 0;
        *(int*)(obj + 0x414) = 0;
        *(int*)(obj + 0x418) = 0;
        *(int*)(obj + 0x41c) = 0;
        *(int*)(obj + 0x420) = 0;
        *(int*)(obj + 0x424) = 0;
        *(int*)(obj + 0x434) = 0;
    }
    /* Post-guard. */
    *(int*)(obj + 0x438) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x448));
    *(int*)(obj + 0x43c) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x450));
    if (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x44c)) != 0) {
        *(int*)(obj + 0x440) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x44c));
    } else {
        *(int*)(obj + 0x440) = 0;
    }
    /* Counted loop. */
    count = (int)fn_800DC44C(*(void**)((char*)lbl_803678C0 + 0x478));
    fn_80034068(obj + 0x454, 0x54, 0);
    b0 = -1;
    for (i = 0; i < count; i++) {
        int prev = b0;
        unsigned int e = (unsigned int)fn_800DC38C(*(void**)((char*)lbl_803678C0 + 0x478), i);
        int b1 = (int)((e >> 8) & 0xff);
        int b2 = (int)((e >> 16) & 0xff);
        int b3 = (int)(e >> 24);
        int r29v;
        int r30v;
        b0 = (int)(e & 0xff);
        /* D1: r29 pick from b0. */
        switch (b0) {
        case 0: r29v = *(int*)(obj + 0x144); break;
        case 1: r29v = *(int*)(obj + 0x2ac); break;
        case 2: r29v = *(int*)(obj + 0x414); break;
        default: break;
        }
        /* D2: r30 pick from b2. */
        switch (b2) {
        case 0: r30v = r29v; break;
        case 1: r30v = r29v << 2; break;
        case 2: r30v = 0; break;
        case 3:
        case 4: r30v = 0x50; break;
        case 5: r30v = r29v; break;
        default: break;
        }
        /* D3: b0 memset-switch. */
        switch (b0) {
        case 0: fn_80034068(obj + 0x454, 0x20, 0); break;
        case 1: fn_80034068(obj + 0x454, 0x21, 0); break;
        case 2: fn_80034068(obj + 0x454, 0x22, 0); break;
        default: break;
        }
        /* b0 == prev -> 0x23. */
        if (b0 == prev) {
            fn_80034068(obj + 0x454, 0x23, 0);
        }
        /* b1/b3 pair. */
        if (b1 > 0 && b3 == 0) {
            fn_80034068(obj + 0x454, 0x56, 1);
            fn_80034068(obj + 0x454, (b1 + 0x34) & 0xff, 1);
        } else if (b1 > 0 && b3 > 0) {
            fn_80034068(obj + 0x454, 0x56, 2);
            fn_80034068(obj + 0x454, (b1 + 0x34) & 0xff, 1);
            fn_80034068(obj + 0x454, (b3 + 0x34) & 0xff, 1);
        }
        /* D5: b0 memset-switch with -r30. */
        switch (b0) {
        case 0:
            fn_80034068(obj + 0x454, 0x57, 2);
            fn_80034068(obj + 0x454, 0x15, (signed char)(-r30v));
            break;
        case 1:
            fn_80034068(obj + 0x454, 0x57, 2);
            fn_80034068(obj + 0x454, 0x9, (signed char)(-r30v));
            break;
        case 2:
            fn_80034068(obj + 0x454, 0x57, 2);
            fn_80034068(obj + 0x454, 0x15, (signed char)(-r30v));
            break;
        default: break;
        }
        /* D4: b2 memset-switch with nested b0-switch. */
        switch (b2) {
        case 0: fn_80034068(obj + 0x454, 0x50, 0); break;
        case 1: fn_80034068(obj + 0x454, 0x51, 0); break;
        case 2: fn_80034068(obj + 0x454, 0x52, 0); break;
        case 3:
            fn_80034068(obj + 0x454, 0x50, 0);
            switch (b0) {
            case 0: fn_80034068(obj + 0x454, 0x17, 0); break;
            case 1: fn_80034068(obj + 0x454, 0xb, 0); break;
            case 2: fn_80034068(obj + 0x454, 0x17, 0); break;
            default: break;
            }
            break;
        case 4:
            fn_80034068(obj + 0x454, 0x51, 0);
            switch (b0) {
            case 0: fn_80034068(obj + 0x454, 0x17, 0); break;
            case 1: fn_80034068(obj + 0x454, 0xb, 0); break;
            case 2: fn_80034068(obj + 0x454, 0x17, 0); break;
            default: break;
            }
            break;
        case 5: fn_80034068(obj + 0x454, 0x50, 0); break;
        default: break;
        }
    }
    /* Post-loop. */
    fn_80034068(obj + 0x454, 0, 0);
    *(int*)(obj + 0x444) = fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x464));
    pick444 = (*(int*)(obj + 0x444) == 2);
    if (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x468)) == 0) {
        *(unsigned char*)(obj + 0x448) = 1;
    } else {
        *(unsigned char*)(obj + 0x448) = 0;
    }
    if (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x46c)) == 0) {
        *(int*)(obj + 0x44c) = 1;
    } else {
        *(int*)(obj + 0x44c) = 2;
    }
    if (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x470)) == 0) {
        *(unsigned char*)(obj + 0x449) = 1;
    } else {
        *(unsigned char*)(obj + 0x449) = 0;
    }
    if (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x474)) == 1) {
        *(unsigned char*)(obj + 0x450) = 1;
    } else {
        *(unsigned char*)(obj + 0x450) = 0;
    }
    pick474 = (fn_8011C9E4(*(void**)((char*)lbl_803678C0 + 0x474)) == 2);
    fn_800D588C(obj);
    if ((unsigned char)pick474) {
        fn_800DA31C();
    } else {
        fn_800DA340((unsigned char)pick444);
    }
    fn_800C9A60(&G, -1);
    return 0;
}