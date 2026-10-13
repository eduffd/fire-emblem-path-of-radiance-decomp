#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u32 lbl_8034BED0[][16];
typedef struct THPMovieNode THPMovieNode;
struct THPMovieNode {
    THPMovieNode* next;
    THPMovieNode* prev;
    u8 state;
    u8 flags;
    s16 id;
    u32 key;
    u8 pad110[0x122 - 0x10];
    u8 f122;
    u8 f123;
};
typedef struct THPRec THPRec;
struct THPRec {
    u8 pad0[0x114];
    u32 f114;            /* hi word of u64 flags */
    u32 f118;            /* lo word of u64 flags */
    u8 pad11c[0x132 - 0x11C];
    u8 f132;
    u8 f133;
    u8 pad134[0x138 - 0x134];
    u32 f138;
    u32 f13c;
    u32 f140;
};

/* ---- fn_80247F1C (fn_80247F1C.c) ---- */
void fn_80247F1C(u32 p1, u8 p2, u8 p3)
{
    u32 v;

    if (p2 == 0xFF) {
        p2 = 8;
    }
    v = p1 * 8;
    v = v * 0x600;
    v = v / 240;
    lbl_8034BED0[p2][p3] = v;
}

/* ---- fn_80247F60 (fn_80247F60.c) ---- */
u32 fn_80247F60(THPMovieNode* node)
{
    u32 idx;
    u32* row;

    idx = 8;
    if (node->f122 != 0xFF) {
        idx = node->f122;
    }
    row = lbl_8034BED0[idx];
    return row[node->f123];
}

/* ---- fn_80247F94 (fn_80247F94.c) ---- */
void fn_80247F94(THPRec* rec)
{
    u64 flags;

    flags = *(u64*)&rec->f114;
    if ((flags & 0x20000) != 0) {
        return;
    }
    if (rec->f133 == 1) {
        if ((flags & 0x1000) == 0) {
            rec->f140 = 0;
        } else {
            rec->f140 = rec->f138;
        }
    } else {
        rec->f140 = rec->f138;
    }
    rec->f13c = rec->f132 << 16;
}
