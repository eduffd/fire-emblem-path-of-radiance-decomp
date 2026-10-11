#include "thpmovie.h"

/* 0x10-stride command-node records (fn_80255B20) */
typedef struct THPCmdNode {
    struct THPCmdNode* next; /* +0 */
    struct THPCmdNode* prev; /* +4 */
    u8 pad8[1];
    u8 f9;                   /* +9 */
    u8 padA[2];
    u32 fC;                  /* +0xC */
} THPCmdNode;

/* 0x10-stride command-node records (fn_80255B20) */

/* Claim 0x802559D8-0x80255E9C (text only; data fragments land in a
 * later data TU). */
extern THPCmdNode* lbl_80368A40; /* free-pool head / cmd-node free list */
extern THPCmdNode* lbl_80368A44; /* busy-list head */
extern u32 lbl_80368A48;
/* 0x802559D8-0x80255A40 (0x68): reset all records.
 * Count byte = last byte of lbl_8034C110 (offset 0x210). */
void fn_802559D8(void) {
    u32 i;

    lbl_80368A34 = NULL;
    lbl_80368A30 = NULL;
    lbl_80368A28 = 0;
    for (i = 0; i < ((u8*)&lbl_8034C110)[0x210]; i++) {
        *(u32*)(lbl_803689A8 + i * 0x458 + 0x34) = 0;
        *(u32*)(lbl_803689A8 + i * 0x458 + 0x4c) = 2;
        *(u16*)(lbl_803689A8 + i * 0x458 + 0xaa) = 0;
    }
}

typedef struct PoolNode {
    struct PoolNode* next;  /* +0 */
    struct PoolNode* prev;  /* +4 */
    u8 pad8[0x10 - 8];
} PoolNode;


void fn_80255A40(void) {
    PoolNode* node;
    u32 i;
    PoolNode* prev;
    lbl_80368A48 = 0;
    lbl_80368A44 = 0;
    node = (PoolNode*)lbl_80359710;
    lbl_80368A40 = (THPCmdNode*)node;
    prev = NULL;
    for (i = 0; i < 0x80; i++) {
        node->prev = prev;
        if (prev != NULL) {
            prev->next = node;
        }
        prev = node;
        node++;
    }
    prev->next = NULL;
}



void fn_80255B20(THPRun* run) {
    THPRun* rec;
    THPRun* p;

    if (run->fF4 == -1) {
        return;
    }
    fn_80257668(run);
    if (run->fF0 != -1) {
        p = (THPRun*)lbl_803689A8;
        p[run->fF0 & 0xFF].fEC = run->fEC;
        if (run->fEC != -1) {
            p = (THPRun*)lbl_803689A8;
            p[run->fEC & 0xFF].fF0 = run->fF0;
        }
        if (((THPCmdNode*)run->fF8)->prev != NULL) {
            ((THPCmdNode*)run->fF8)->prev->next = ((THPCmdNode*)run->fF8)->next;
        } else {
            lbl_80368A44 = ((THPCmdNode*)run->fF8)->next;
        }
        if (((THPCmdNode*)run->fF8)->next != NULL) {
            ((THPCmdNode*)run->fF8)->next->prev = ((THPCmdNode*)run->fF8)->prev;
        }
        ((THPCmdNode*)run->fF8)->next = lbl_80368A40;
        if (lbl_80368A40 != NULL) {
            lbl_80368A40->prev = (THPCmdNode*)run->fF8;
        }
        ((THPCmdNode*)run->fF8)->prev = NULL;
        lbl_80368A40 = (THPCmdNode*)run->fF8;
        run->fF8 = NULL;
    } else if (run->fEC != -1) {
        ((THPCmdNode*)run->fF8)->fC = run->fEC;
        if (run->fF8 != run->fFC) {
            ((THPCmdNode*)run->fFC)->fC = run->fEC;
        }
        p = (THPRun*)lbl_803689A8;
        p[run->fEC & 0xFF].fF0 = -1;
        p = (THPRun*)lbl_803689A8;
        p[run->fEC & 0xFF].fFC = run->fFC;
        if (run->fF8 != run->fFC) {
            if (((THPCmdNode*)run->fF8)->prev != NULL) {
                ((THPCmdNode*)run->fF8)->prev->next = ((THPCmdNode*)run->fF8)->next;
            } else {
                lbl_80368A44 = ((THPCmdNode*)run->fF8)->next;
            }
            if (((THPCmdNode*)run->fF8)->next != NULL) {
                ((THPCmdNode*)run->fF8)->next->prev = ((THPCmdNode*)run->fF8)->prev;
            }
            ((THPCmdNode*)run->fF8)->next = lbl_80368A40;
            if (lbl_80368A40 != NULL) {
                lbl_80368A40->prev = (THPCmdNode*)run->fF8;
            }
            ((THPCmdNode*)run->fF8)->prev = NULL;
            lbl_80368A40 = (THPCmdNode*)run->fF8;
            run->fF8 = NULL;
        }
        run->fF8 = NULL;
        run->fFC = NULL;
    } else {
        if (run->fF8 != run->fFC) {
            if (((THPCmdNode*)run->fF8)->prev != NULL) {
                ((THPCmdNode*)run->fF8)->prev->next = ((THPCmdNode*)run->fF8)->next;
            } else {
                lbl_80368A44 = ((THPCmdNode*)run->fF8)->next;
            }
            if (((THPCmdNode*)run->fF8)->next != NULL) {
                ((THPCmdNode*)run->fF8)->next->prev = ((THPCmdNode*)run->fF8)->prev;
            }
            ((THPCmdNode*)run->fF8)->next = lbl_80368A40;
            if (lbl_80368A40 != NULL) {
                lbl_80368A40->prev = (THPCmdNode*)run->fF8;
            }
            ((THPCmdNode*)run->fF8)->prev = NULL;
            lbl_80368A40 = (THPCmdNode*)run->fF8;
            run->fF8 = NULL;
            if (((THPCmdNode*)run->fFC)->prev != NULL) {
                ((THPCmdNode*)run->fFC)->prev->next = ((THPCmdNode*)run->fFC)->next;
            } else {
                lbl_80368A44 = ((THPCmdNode*)run->fFC)->next;
            }
            if (((THPCmdNode*)run->fFC)->next != NULL) {
                ((THPCmdNode*)run->fFC)->next->prev = ((THPCmdNode*)run->fFC)->prev;
            }
            ((THPCmdNode*)run->fFC)->next = lbl_80368A40;
            if (lbl_80368A40 != NULL) {
                lbl_80368A40->prev = (THPCmdNode*)run->fFC;
            }
            ((THPCmdNode*)run->fFC)->prev = NULL;
            lbl_80368A40 = (THPCmdNode*)run->fFC;
            run->fFC = NULL;
        } else {
            if (((THPCmdNode*)run->fF8)->prev != NULL) {
                ((THPCmdNode*)run->fF8)->prev->next = ((THPCmdNode*)run->fF8)->next;
            } else {
                lbl_80368A44 = ((THPCmdNode*)run->fF8)->next;
            }
            if (((THPCmdNode*)run->fF8)->next != NULL) {
                ((THPCmdNode*)run->fF8)->next->prev = ((THPCmdNode*)run->fF8)->prev;
            }
            ((THPCmdNode*)run->fF8)->next = lbl_80368A40;
            if (lbl_80368A40 != NULL) {
                lbl_80368A40->prev = (THPCmdNode*)run->fF8;
            }
            ((THPCmdNode*)run->fF8)->prev = NULL;
            lbl_80368A40 = (THPCmdNode*)run->fF8;
            run->fF8 = NULL;
            run->fFC = NULL;
        }
    }
}

u32 fn_80255E88(THPRun* run) {
    run->fFC = run->fF8;
    return *(u32*)((char*)run->fF8 + 8);
}