#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct THPMovie THPMovie;
struct THPMovie {
    THPMovie* next;      /* 0x00 */
    THPMovie* prev;      /* 0x04 */
    u8 state;            /* 0x08 */
    u8 flags;            /* 0x09 */
    s16 id;              /* 0x0A */
    u32 key;             /* 0x0C */
    u8 pad10[0x1888 - 0x10];
};
extern THPMovie* lbl_80368974;
extern THPMovie* lbl_80368970;
extern THPMovie lbl_8033F990[];

/* ---- fn_80243F50 (fn_80243F50.c) ---- */
u32 fn_80243F50(u32 id)
{
    THPMovie* node;

    node = lbl_80368974;
    while (node != NULL) {
        if (node->key == (id & 0x7FFFFFFF)) {
            return (id & 0x80000000) | (node->flags & 0x7FFFFFFF);
        }
        node = node->next;
    }
    node = lbl_80368970;
    while (node != NULL) {
        if (node->key == (id & 0x7FFFFFFF)) {
            return (id & 0x80000000) | (node->flags & 0x7FFFFFFF);
        }
        node = node->next;
    }
    return 0xFFFFFFFF;
}
