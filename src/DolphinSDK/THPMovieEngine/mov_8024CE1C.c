#include "thpmovie.h"

/* ---- hoisted decls ---- */

/* ---- fn_8024CE1C (fn_8024CE1C.c) ---- */
u32 fn_8024CE1C(u32 a, u32 flags)
{
    if ((flags & 1) != 0) {
        return ((a + 13) / 14 * 8 + 31) & ~31;
    }
    return (a * 2 + 31) & ~31;
}
