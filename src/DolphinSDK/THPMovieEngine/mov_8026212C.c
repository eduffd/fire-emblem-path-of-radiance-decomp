#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct TBCEntry {
    u8 _00[0xac];
    u32 fAC;
    u32 fB0;
    u32 fB4;
    u32 fB8;
} TBCEntry;

extern TBCEntry lbl_8035B838[];

/* ---- fn_8026212C (chunkF/fn_8026212C.c) ---- */
void fn_8026212C(s32 idx, u32 a, u32 b, u32 c, u32 d)
{
    TBCEntry* p = &lbl_8035B838[idx & 0xFF];
    p->fAC = a;
    p->fB4 = b;
    p->fB0 = c;
    p->fB8 = d;
}
