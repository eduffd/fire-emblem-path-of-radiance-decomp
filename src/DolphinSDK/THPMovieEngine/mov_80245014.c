#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct THPChan THPChan;
struct THPChan {
    u8 pad0[0x32];
    s16 vol;             /* +0x32 */
    u8 pad34[0x36 - 0x34];
    u8 f36;              /* +0x36 */
    u8 pad37[0x38 - 0x37];
};
typedef struct THPMovie THPMovie;
struct THPMovie {
    THPMovie* next;      /* 0x00 */
    THPMovie* prev;      /* 0x04 */
    u8 state;            /* 0x08 */
    u8 flags;            /* 0x09 */
    u16 id;              /* 0x0A */
    u32 key;             /* 0x0C */
    u8 pad10[0x11C - 0x10];
    u32 f11c;            /* 0x11C */
    u32 f120;            /* 0x120 */
    u8 pad124[0xEF0 - 0x124];
    u32 fef0;            /* 0xEF0 */
    u32 fef4;            /* 0xEF4 */
    s16 fef8;            /* 0xEF8 */
    u8 fefa;             /* 0xEFA */
    u8 padEFB[0x1508 - 0xEFB];
    THPChan chans[16];   /* 0x1508 .. 0x1888 */
};
extern THPMovie* lbl_80368974;
extern THPMovie* lbl_80368970;
extern THPMovie lbl_8033F990[];

/* ---- fn_80245014 (fn_80245014.c) ---- */
void fn_80244D64(u32 key);

void fn_80245014(s32 id)
{
    THPMovie* node;

    node = lbl_80368974;
    while (node != NULL) {
        if (node->id == (u16)id) {
            fn_80244D64(node->key);
        }
        node = node->next;
    }

    node = lbl_80368970;
    while (node != NULL) {
        if (node->id == (u16)id) {
            fn_80244D64(node->key);
        }
        node = node->next;
    }
}

/* ---- fn_802450A4 (fn_802450A4.c) ---- */
void fn_802450A4(u32 id, s16 val)
{
    THPMovie* node;
    THPMovie* p;
    u32 key;

    node = lbl_80368974;
    key = id & 0x7FFFFFFF;
    while (node != NULL) {
        if (node->key == key) {
            node = (THPMovie*)((id & 0x80000000) | (node->flags & 0x7FFFFFFF));
            goto found;
        }
        node = node->next;
    }
    node = lbl_80368970;
    while (node != NULL) {
        if (node->key == key) {
            node = (THPMovie*)((id & 0x80000000) | (node->flags & 0x7FFFFFFF));
            goto found;
        }
        node = node->next;
    }
    node = (THPMovie*)-1;
found:
    if (((u32)node & 0x80000000) == 0) {
        p = &lbl_8033F990[(s32)node];
        p->chans[0].vol = val;
        p->chans[1].vol = val;
        p->chans[2].vol = val;
        p->chans[3].vol = val;
        p->chans[4].vol = val;
        p->chans[5].vol = val;
        p->chans[6].vol = val;
        p->chans[7].vol = val;
        p->chans[8].vol = val;
        p->chans[9].vol = val;
        p->chans[10].vol = val;
        p->chans[11].vol = val;
        p->chans[12].vol = val;
        p->chans[13].vol = val;
        p->chans[14].vol = val;
        p->chans[15].vol = val;
    } else {
        p = &lbl_8033F990[(u32)node & 0x7FFFFFFF];
        p->fefa |= 0x20;
        p->fef8 = val;
    }
}

/* ---- fn_80245188 (fn_80245188.c) ---- */
void fn_80245188(u32 id)
{
    THPMovie* node;
    THPMovie* p;
    u32 key;
    THPMovie* p2;

    node = lbl_80368974;
    key = id & 0x7FFFFFFF;
    while (node != NULL) {
        if (node->key == key) {
            node = (THPMovie*)((id & 0x80000000) | (node->flags & 0x7FFFFFFF));
            goto found;
        }
        node = node->next;
    }
    node = lbl_80368970;
    while (node != NULL) {
        if (node->key == key) {
            node = (THPMovie*)((id & 0x80000000) | (node->flags & 0x7FFFFFFF));
            goto found;
        }
        node = node->next;
    }
    node = (THPMovie*)-1;
found:
    if (((u32)node & 0x80000000) == 0) {
        p = &lbl_8033F990[(s32)node];
        if (p->state == 2) {
            if (p->prev != NULL) {
                p->prev->next = p->next;
            } else {
                lbl_80368970 = p->next;
            }
            if (p->next != NULL) {
                p->next->prev = p->prev;
            }
            p->next = lbl_80368974;
            if (lbl_80368974 != NULL) {
                lbl_80368974->prev = p;
            }
            p->prev = NULL;
            lbl_80368974 = p;
            p->state = 1;
        }
    } else {
        lbl_8033F990[(u32)node & 0x7FFFFFFF].fefa &= ~0x8;
    }
}

/* ---- fn_80245290 (fn_80245290.c) ---- */
void fn_80245290(u32 id, u32 a, u32 b)
{
    THPMovie* node;
    THPMovie* p;
    u32 key;

    node = lbl_80368974;
    key = id & 0x7FFFFFFF;
    while (node != NULL) {
        if (node->key == key) {
            node = (THPMovie*)((id & 0x80000000) | (node->flags & 0x7FFFFFFF));
            goto found;
        }
        node = node->next;
    }
    node = lbl_80368970;
    while (node != NULL) {
        if (node->key == key) {
            node = (THPMovie*)((id & 0x80000000) | (node->flags & 0x7FFFFFFF));
            goto found;
        }
        node = node->next;
    }
    node = (THPMovie*)-1;
found:
    if ((u32)node == 0xFFFFFFFF) {
        return;
    }
    if (((u32)node & 0x80000000) == 0) {
        p = &lbl_8033F990[(s32)node];
        p->f11c = a;
        p->f120 = b;
    } else {
        p = &lbl_8033F990[(u32)node & 0x7FFFFFFF];
        p->fefa |= 0x10;
        p->fef0 = a;
        p->fef4 = b;
    }
}
