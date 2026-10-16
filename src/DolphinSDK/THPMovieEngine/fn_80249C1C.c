/* PARKED (asm2c-t9): 4 word diffs, size-exact - see DECISIONS row dated
 * 2026-10-15 "fn_80249C1C permutation sweep (asm2c-t9)". NOT registered; the
 * unit is still fn_80249C1C.s. Progress from v12's 6: case 0 byte-exact;
 * case 1's add operand order fixed by parenthesizing the address sum
 * (lbl + (type*0xC + 8) -> add r3, r3, r0 base-first). Remaining 4 words are
 * pure temp coloring in case 1's head-store block (type load r6 vs DOL r0,
 * next load r7 vs DOL r6); 15 spelling permutations tried, all IR-equivalent
 * or worse. */
#include "thpmovie.h"

/* fn_80249C1C: re-link one of the three 0xC-byte list nodes embedded in *s
 * into the idx-th entry of the 32-entry head table lbl_8034C964 (0xC per
 * entry: +0 serves n0, +4 serves n2, +8 serves n1). Each node is
 * {next@0, prev@4, type@9}. a selects the node: 0 -> +0, 1 -> +0xC,
 * 2 -> +0x18 (insert only when its type is 0xFF). a outside 0..2 leaves
 * the node/list pointers uninitialized (matches DOL fallthrough).
 * idx = ((b >> 8) + lbl_80368979) & 0x1F.
 */

typedef struct LNode {
    struct LNode* next;   /* 0x00 */
    struct LNode* prev;   /* 0x04 */
    u8 pad8;
    u8 type;              /* 0x09 */
    u8 padA[2];
} LNode;

typedef struct LHead {
    LNode* h0;
    LNode* h2;
    LNode* h1;
} LHead;

extern u8 lbl_8034C964[384];   /* .bss: 32 entries x 0xC, three LNode* heads */
extern u8 lbl_80368979;        /* .sbss: channel counter */

void fn_80249C1C(void* s, s32 a, u32 b)
{
    u8 idx;
    LNode* n;
    LNode** list;
    LHead* entry;

    idx = ((b >> 8) + lbl_80368979) & 0x1F;
    entry = (LHead*)lbl_8034C964 + idx;

    switch (a) {
    case 0:
        n = (LNode*)s;
        if (((LNode*)s)->type != 0xFF) {
            if (((LNode*)s)->type == idx) {
                return;
            }
            if (((LNode*)s)->next != NULL) {
                ((LNode*)s)->next->prev = ((LNode*)s)->prev;
            }
            if (((LNode*)s)->prev != NULL) {
                ((LNode*)s)->prev->next = ((LNode*)s)->next;
            } else {
                *(LNode**)(lbl_8034C964 + ((LNode*)s)->type * 0xC) = ((LNode*)s)->next;
            }
        }
        list = &entry->h0;
        break;
    case 1:
        n = (LNode*)((u8*)s + 0xC);
        if (n->type != 0xFF) {
            if (n->type == idx) {
                return;
            }
            if (n->next != NULL) {
                n->next->prev = n->prev;
            }
            if (n->prev != NULL) {
                n->prev->next = n->next;
            } else {
                *(LNode**)(lbl_8034C964 + (n->type * 0xC + 8)) = n->next;
            }
        }
        list = &entry->h1;
        break;
    case 2:
        n = (LNode*)((u8*)s + 0x18);
        if (n->type != 0xFF) {
            return;
        }
        list = &entry->h2;
        break;
    }

    n->type = idx;
    if ((n->next = *list) != NULL) {
        (*list)->prev = n;
    }
    n->prev = NULL;
    *list = n;
}
