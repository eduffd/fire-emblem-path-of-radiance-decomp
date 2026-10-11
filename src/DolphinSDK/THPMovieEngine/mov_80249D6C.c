#include "thpmovie.h"

/* ---- hoisted decls ---- */
void fn_80249C1C(THPRun* run, s32 a, s32 b);
extern u32 lbl_803689B8[2];

/* ---- fn_80249D6C (sweep13/fn_80249D6C.c) ---- */
void fn_80249D6C(THPRun* run)
{
    *(u64*)((u8*)run + 0x24) = *(u64*)&lbl_803689B8;
    *(u64*)((u8*)run + 0x2C) = *(u64*)&lbl_803689B8;
    fn_80249C1C(run, 0, 0);
    fn_80249C1C(run, 1, 0);
}

/* ---- fn_80249DD0 (sweep13/fn_80249DD0.c) ---- */
void fn_80249DD0(THPRun* run)
{
    fn_80249C1C(run, 0, 0);
    fn_80249C1C(run, 1, 0);
}

/* ---- fn_80249E14 (sweep13/fn_80249E14.c) ---- */
void fn_80249E14(THPRun* run)
{
    fn_80249C1C(run, 2, 0);
}
