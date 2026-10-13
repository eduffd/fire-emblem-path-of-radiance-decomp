#include "thpmovie.h"
/* Claim 0x80259D20-0x80259D94 (text only; data fragments land in a
 * later data TU). */

typedef struct { u8 pad0[8]; u16 f8; } THPF0View;

void fn_80259D20(THPRun* run) {
    u32 add;
    u32 old;
    if (*(u32*)((u8*)run + 0x8C) != 0) {
        return;
    }
    if (((THPF0View*)*(void**)run)->f8 != 2) {
        add = run->fE4 << 5;
    } else {
        add = 0x200000;
    }
    old = run->fE0;
    run->fE0 = old + (add << 16);
    if (old > run->fE0) {
        run->fDC += (add >> 16) + 1;
    } else {
        run->fDC += add >> 16;
    }
}
