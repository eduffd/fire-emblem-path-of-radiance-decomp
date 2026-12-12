#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct { u8 pad0[4]; u16 f4; u16 f6; u8 pad8[0x14]; u32 f1C; u32 f20; u32 f24; } THPNode;
extern void* lbl_80368A60;

/* ---- fn_80259584 (fn_80259584.c) ----
 * Structural twin of fn_80259430 (mov_80259430.c): same list walk over
 * lbl_80368A60, same THPNode key gate, same 0x54-stride u16 scan. The
 * differences: five parameters instead of six, the lock/unlock pair around
 * fn_80243FB8 is unconditional (fn_80259430 gates it on arg5 & 0xFF), and
 * the seventh call argument is arg1. Single-exit result shape: the DOL
 * colors the result r28 (arg1's home, reused after the call) and routes
 * every -1 path through li r28,-1 + b out.
 *
 * Coloring levers (lane fied14-e, first spelling 46 raw diffs -> exact):
 * result declared FIRST (pins r28, displacing the pC reuse the twin's
 * multi-return shape forces); i declared before ent (pins i=r5/ent=r6);
 * the f6 gate as `goto fail` with the label inside the key-match block
 * (sinks the -1 block and keeps the hot path the fall-through, matching
 * the DOL's bne-to-tail); pC declared before pB/pA (pins pA=r25/pC=r27,
 * the twin's order colors them the other way). */
extern void fn_8026372C(u16 v);
extern void fn_802636F4(u32 result);
extern u32 fn_80243FB8(void* a, void* b, void* c, void* d, void* e, void* f, u16 g);

s32 fn_80259584(u16 arg1, u16 arg2, void* arg3, void* arg4, void* arg5) {
    s32 result;
    void* p;
    s32 i;
    u8* ent;
    THPNode* node;
    THPNode* node2;
    u8* b;
    u8* pC;
    u8* pB;
    u8* pA;
    u16 v;
    s32 count;
    for (p = lbl_80368A60; p != 0; p = *(void**)p) {
        count = *(s16*)((u8*)p + 8);
        ent = (u8*)p;
        for (i = 0; i < count; i++) {
            node = *(THPNode**)(ent + 0xC);
            if (node->f4 == arg1) {
                node2 = *(THPNode**)((u8*)p + i * 0xC + 0xC);
                if (node2->f6 != 0) {
                    goto fail;
                }
                b = *(u8**)((u8*)p + i * 0xC + 0x14);
                pA = b + node2->f1C;
                pB = b + node2->f20;
                pC = b + node2->f24;
                while ((v = *(u16*)pC) != 0xFFFF) {
                    if (v == arg2) {
                        fn_8026372C(v);
                        result = fn_80243FB8(pA, pB, pC, arg3, arg4, arg5, arg1);
                        fn_802636F4(result);
                        goto out;
                    }
                    pC += 0x54;
                }
                result = -1;
                goto out;
            fail:
                result = -1;
                goto out;
            }
            ent += 0xC;
        }
    }
    result = -1;
out:
    return result;
}