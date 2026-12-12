#include "thpmovie.h"

/* fn_8025DAA0: keyed-slot insert into the 64-entry 16B table
 * lbl_8035BF18 (key@0x00, head@0x04, f8@0x08, fc@0x0C u16) with live
 * count lbl_80368AAE: scan for arg->f3c; when absent and the table is
 * not full, clear a fresh slot and stamp the key, bumping the count.
 * Then link a 32B node from the pool lbl_8035C918 (live count
 * lbl_80368AAD, full at 64) into the slot's chain after the last node
 * whose f4 >= x (or at the head when empty), stamp the six float args
 * plus the arg pointer into it, bump the pool count and return 1;
 * returns 0 when either table is full. Leaf: no frame, no calls. */

extern u8 lbl_80368AAD;
extern u8 lbl_80368AAE;

typedef struct DAA0Node {
    struct DAA0Node* next; /* 0x00 */
    float f4;              /* 0x04 */
    float f8;              /* 0x08 */
    float fc;              /* 0x0C */
    float f10;             /* 0x10 */
    float f14;             /* 0x14 */
    float f18;             /* 0x18 */
    void* f1c;             /* 0x1C */
} DAA0Node;

typedef struct DAA0Ent {
    u32 key;        /* 0x00 */
    DAA0Node* head; /* 0x04 */
    u32 f8;         /* 0x08 */
    u16 fc;         /* 0x0C */
} DAA0Ent;

extern DAA0Ent lbl_8035BF18[64];
extern DAA0Node lbl_8035C918[64];

s32 fn_8025DAA0(void* arg, float x, float a2, float a3, float a4, float a5,
                float a6)
{
    u8 n1 = lbl_80368AAE;
    s32 i;
    DAA0Node* head;
    DAA0Node* node;
    DAA0Node* new;
    DAA0Node* next;

    for (i = 0; i < (s32)n1; i++) {
        if (*(u32*)((u8*)arg + 0x3C) == lbl_8035BF18[i].key) {
            break;
        }
    }
    if (i != (s32)n1) {
        goto found;
    }
    if (n1 == 0x40) {
        return 0;
    }
    lbl_8035BF18[i].head = 0;
    lbl_8035BF18[i].f8 = 0;
    lbl_8035BF18[i].fc = 0;
    lbl_8035BF18[i].key = *(u32*)((u8*)arg + 0x3C);
    lbl_80368AAE = *(volatile u8*)&lbl_80368AAE + 1;
found:
    if (lbl_80368AAD == 0x40) {
        return 0;
    }
    head = lbl_8035BF18[i].head;
    node = head;
    if (head != 0) {
        while ((next = node->next) != 0) {
            if (node->f4 < x) {
                break;
            }
            node = next;
        }
        new = &lbl_8035C918[lbl_80368AAD];
        new->next = next;
        node->next = new;
    } else {
        new = &lbl_8035C918[lbl_80368AAD];
        new->next = head;
        lbl_8035BF18[i].head = new;
    }
    new = (DAA0Node*)((u8*)lbl_8035C918 + lbl_80368AAD * 32);
    new->f1c = arg;
    new->f14 = a5;
    new->f18 = a6;
    new->f8 = a2;
    new->fc = a3;
    new->f10 = a4;
    lbl_8035C918[lbl_80368AAD].f4 = x;
    lbl_80368AAD = lbl_80368AAD + 1;
    return 1;
}