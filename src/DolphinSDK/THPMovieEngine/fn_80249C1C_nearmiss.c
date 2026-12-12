/* NEAR-MISS kit for DolphinSDK/THPMovieEngine/fn_80249C1C.c
   (.text 0x80249C1C-0x80249D6C, 336B, 1 fn). UNWIRED: configure.py still
   builds the registered byte-exact whole-function asm-block TU; this file
   is not a build input. FIED-14 lane B re-probe of the asm2c-t8/t9 wall
   (DECISIONS rows 259/260/281), recovered from commit 03040f11 (v13) and
   re-measured against the current tree.

   Observed state at stop: SIZE-EXACT 336B/336B, 5 masked word diffs of 84
   (11 raw; the extra 6 are sda21/lis-addi reloc slots). All 5 sit in case
   1's head-store block at +0xEC..+0x104: the DOL colours the type load to
   r0 and mulls it in place (mulli r0,r0,0xc), keeps the table base in r3
   across lis+addi (one temp) and the next-pointer in r6; this source
   colours type to r6, splits the base across r3 then r0 (two temps), and
   keeps next in r7. Instruction shapes and block layout are identical.

   Seven NEW spellings measured this run on top of v13, none of them
   moving the residue (each 336B unless noted):
     A array-index node spelling, n = ((LNode*)s) + 1 / + 2   -> 5 diffs
     B unparenthesised address sum, (u8*)lbl + t*0xC + 8      -> 6 diffs
     C table-base local `tbl` hoisted to the prologue          -> 320B (size loss)
     D type and next pre-read into block locals                -> 5 diffs
     E head store through a `LNode** p` local                  -> 5 diffs
     F case 1 spelled entirely through (LNode*)((u8*)s + 0xC)  -> 7 diffs
     H next pre-read into a local (row 281's "next-local")     -> 5 diffs
   The v13 baseline itself re-measures at 5, reproducing row 281's
   74/84-exact state on the current tree.

   Next lever: none. Row 260 swept 31+ variants and row 281 a further 16;
   this run adds 7 more across three untouched axes (array-index node
   spelling, table-base hoist, pointer-local store). The residue is
   mwcc temp colouring in one basic block - the knob is IR-level vreg
   numbering, not source spelling. A future runner should not re-sweep
   spellings; start from this file and look for an IR-level lever.
*/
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
