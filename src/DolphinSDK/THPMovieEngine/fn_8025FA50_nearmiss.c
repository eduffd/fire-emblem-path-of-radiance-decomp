/* NEAR-MISS kit for DolphinSDK/THPMovieEngine/fn_8025FA50.s
   (.text 0x8025FA50-0x8025FB74, 292B, 1 fn). UNWIRED: splits.txt and
   configure.py still build the .s claim; this file is not a build input.
   FIED-6A lane, single first-pass spelling (variant budget spent in the
   90-min box; no second spelling burned).

   Shape: a four-way parameter decoder on (a0 & 0xFF) — <0x40, ==0x80/0x81,
   ==0x84/0x85, else — each arm calling fn_8025F534 once or twice with
   byte-masked args, guarded by (a1 & 0xFF) == 0xFF -> skip. The DOL's
   register map is r28=a1, r29=a2, r30/r31 = the two masked temporaries,
   and the two-call arms recompute the second call's arg0 from the FIRST
   call's masked value (+0x20 in the <0x40 arm, +1 in the 0x80/81/84/85
   arms) rather than rematerialising it.

   Observed state at stop (one first-pass spelling, o2dol vs 0x8025FA50):
   SIZE-EXACT 292B/292B (.text 0x124), 33 raw word diffs of 73 — the bl
   reloc slots differ by design; the real residue is (a) the two-call arms
   colour the masked temporaries r30/r31 swapped against the DOL's r31/r30
   and re-derive the second-call arg0 from the original argument instead of
   chaining through the callee-saved pair, and (b) the 4th-arg mask spelling
   `(a3 & 0x7F) << 24` compiles to `rlwinm r6,r6,0x18,1,7` where the DOL
   emits `rlwinm r6,r6,0x19,0x18,0x1f` (the rotate-25 form). Both are the
   register-colour / mask-dance class the parked THPMovieEngine family
   records (rows 227/1127/1475): the shape is right, the homes are not
   steerable from source. */

#include "thpmovie.h"

extern void fn_8025F534(u32 a0, u32 a1, u32 a2, u32 a3);

void fn_8025FA50(u32 a0, u32 a1, u32 a2, u32 a3)
{
    if ((a1 & 0xFF) == 0xFF)
        return;
    if ((a0 & 0xFF) < 0x40) {
        u32 lo = a0 & 0x1F;
        u32 hi = a3 & 0xFFFF;
        fn_8025F534(lo, a1, a2, (a3 & 0x7F) << 24);
        fn_8025F534((lo + 0x20) & 0xFF, a1, a2, hi & 0x7F);
    } else if ((a0 & 0xFF) == 0x80 || (a0 & 0xFF) == 0x81) {
        u32 m = a0 & 0x7F000000;
        u32 hi = a3 & 0xFFFF;
        fn_8025F534(m, a1, a2, (a3 & 0x7F) << 24);
        fn_8025F534((m + 1) & 0xFF, a1, a2, hi & 0x7F);
    } else if ((a0 & 0xFF) == 0x84 || (a0 & 0xFF) == 0x85) {
        u32 m = a0 & 0x7F000000;
        u32 hi = a3 & 0xFFFF;
        fn_8025F534(m, a1, a2, (a3 & 0x7F) << 24);
        fn_8025F534((m + 1) & 0xFF, a1, a2, hi & 0x7F);
    } else {
        fn_8025F534(a0, a1, a2, (a3 & 0x7F) << 24);
    }
}