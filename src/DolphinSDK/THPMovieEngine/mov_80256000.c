#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct THPCmdNode {
    struct THPCmdNode* next; /* +0 */
    struct THPCmdNode* prev; /* +4 */
    u32 f8;                  /* +8 (u8 at +9 is bits 8-15) */
    u32 fC;                  /* +0xC */
} THPCmdNode;
extern THPCmdNode* lbl_80368A44; /* busy-list head */
extern u8* lbl_803689A8;         /* records base pointer */

/* ---- fn_80256000 (fn_80256000.c) ---- */
u32 fn_80256000(u32 arg) {
    THPCmdNode* node;
    u32 id;

    node = lbl_80368A44;
    while (node != NULL) {
        id = node->fC;
        while (id != -1) {
            if (id == arg) {
                return node->f8;
            }
            id = *(u32*)((char*)lbl_803689A8 + (id & 0xFF) * 0x458 + 0xEC);
        }
        node = node->next;
    }
    return -1;
}
