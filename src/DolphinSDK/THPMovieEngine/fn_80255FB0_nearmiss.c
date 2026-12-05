/* NEAR-MISS kit for DolphinSDK/THPMovieEngine/fn_80255FB0.s
   (.text 0x80255FB0-0x80256000, 80B, 1 fn). UNWIRED: splits.txt and
   configure.py still build the .s claim; this file is not a build input.
   FIED-7E lane.

   Shape: "find first node with key == id in the sorted linked list
   via lbl_803689A8": node layout {next@0x0000, key@0x0008, field@0x000C};
   early-out `id == 0xFFFFFFFF` (asm compares via `addis r0, r3, 1` +
   `cmplwi r0, 0xffff` — big-immediate fold); list scanned with equality
   (`cmplw r0, r3` + `bne`) and greater-than (`bgt`), miss and hit route
   through a common epilogue guarded by `cmplwi r4, 0`.

   Observed state (six first-pass spellings, o2dol vs 0x80255FB0):
   none of them lands size-exact or byte-exact. Outcomes: 72B/72B,
   64B/72B, 76B/76B, 88B/88B, 60B/60B, 64B/72B — the DOL order places
   the unconditional `b` into the loop-bottom null check immediately
   after the SDA head load (+00c) and keeps the miss scaffold
   (`li r4, 0` + `cmplwi r4, 0` + `beq`) as a shared epilogue for the
   key-greater and loop-exit paths; mwcc in this toolchain layout emits
   the null check at the loop top (linear entry into the body) or an
   even smaller `li r3, -1; blr` early-return pad, never the jump-into-
   bottom-test layout. The extra (li r4, 0 / beq) comes out of the
   control-flow merge between the two miss paths; splitting the return
   into a separate `goto miss` block or scoping the head into the
   guarded branch makes it disappear or misaligns the branch chain.
   Same register-colour / block-position class as the parked
   THPMovieEngine neighbours (INC-like u16 counter fn_8026372C needed
   the volatile load to get `clrlwi.` emitted for `v == 0`). */

#include "thpmovie.h"

extern u8* lbl_803689A8;   /* .sbss: record array hold */

u32 fn_80255FB0(u32 id)
{
    u8* rec = lbl_803689A8;

    if (id == 0xFFFFFFFF) {
        return 0xFFFFFFFF;
    }
    while (rec != NULL) {
        u32 key = *(u32*)(rec + 8);

        if (key == id) {
            break;
        }
        if (key > id) {
            rec = NULL;
            break;
        }
        rec = *(u8**)rec;
    }
    if (rec == NULL) {
        return 0xFFFFFFFF;
    }
    return *(u32*)(rec + 0xc);
}
