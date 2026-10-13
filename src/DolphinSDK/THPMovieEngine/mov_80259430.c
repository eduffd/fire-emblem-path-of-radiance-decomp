#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct { u8 pad0[4]; u16 f4; u16 f6; u8 pad8[0x14]; u32 f1C; u32 f20; u32 f24; } THPNode;
extern void* lbl_80368A60;

/* ---- fn_80259430 (fn_80259430.c) ---- */
extern void fn_8026372C(u16 v);
extern void fn_802636F4(u32 result);
extern u32 fn_80243FB8(void* a, void* b, void* c, void* d, void* e, void* f, u16 g);

s32 fn_80259430(u16 arg1, u16 arg2, void* arg3, void* arg4, u32 arg5, void* arg6) {
    void* p;
    u8* ent;
    s32 i;
    THPNode* node;
    THPNode* node2;
    u8* b;
    u8* pA;
    u8* pB;
    u8* pC;
    s32 result;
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
                        if ((arg5 & 0xFF) != 0) {
                            result = fn_80243FB8(pA, pB, pC, arg3, arg4, arg6, arg1);
                        } else {
                            fn_8026372C(v);
                            result = fn_80243FB8(pA, pB, pC, arg3, arg4, arg6, arg1);
                            fn_802636F4(result);
                        }
                        return result;
                    }
                    pC += 0x54;
                }
                return -1;
            fail:
                return -1;
            }
            ent += 0xC;
        }
    }
    return -1;
}
