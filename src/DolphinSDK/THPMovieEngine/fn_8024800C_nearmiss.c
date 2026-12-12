/* NEAR-MISS kit for DolphinSDK/THPMovieEngine/fn_8024800C.c
   (.text 0x8024800C-0x802482AC, 672B, 1 fn). UNWIRED: configure.py still
   builds the registered byte-exact whole-function asm-block TU; this file
   is not a build input. FIED-14 lane B, re-run of the asm2c-t6/t7 decode
   (DECISIONS rows 242/248/249/255/258) with four decode corrections and a
   14-form xor sweep.

   Observed state at stop: SIZE-EXACT 672B/672B, 17 raw / 2 masked word
   diffs of 168. The 2 masked words are +0x12c/+0x130 - the xor operand
   order in the (flags & 0x20002) == 0x20002 early-return block, the wall
   rows 249/258 parked. Everything else, including the register map, now
   matches the DOL word for word.

   Register map (DOL, matched by this source): r18-r22 = args 1-5, r23 =
   found, r24 = last, r25 = run, r26 = prev, r27 = key, r28 = i, r29 =
   (u8)a1 narrowing, r30 = the i*0x458 induction register, r31 = the
   lbl_8034C110 anchor.

   Decode corrections over row 248, each measured this run:

   (1) The third gate is a two-lane (x & M) == C test with M != C, not
       (x & M) == 0. Row 242 read it as "skip if ((fB&8)|(fA&0x100))==0"
       and row 248 carried that forward; the DOL's eight instructions are
           li r5, 8; li r4, 0x100; and r3,r3,r5; and r0,r0,r4;
           xor r3,r3,r5; xor r0,r0,r6; or. r0,r3,r0; beq <next>
       which is (x & 0x0000010000000008) == 0x8 - M = THPF_LO3|THPF_HI8
       (thpmovie.h), C = THPF_LO3. Spelling it (x & M) == 0 folds M to a
       single 0x108 literal and emits six instructions (664B); spelling it
       == M emits the right two masks but xors the hi lane with 0x100.
       Only == THPF_LO3 reproduces the DOL's eight.

   (2) There is no `off` variable. The three call sites read
       (THPRec*)((u8*)lbl_803689A8 + i * 0x458) and mwcc strength-reduces
       the product into a dedicated induction register (r30, addi 0x458 at
       the loop bottom). Carrying an explicit `off` instead costs the
       coloring: with `off` the same body lands 47 masked diffs (off and
       the (u8)a1 narrowing swap registers r29/r30 against the DOL); with
       `i * 0x458` it lands 2. This is the single largest lever found.

   (3) `prev` and `last` are declared, never initialised. The DOL's
       prologue materialises exactly four constants (found=0, key=-1,
       i=0 and the anchor); initialising prev/last adds two li and drops
       the unit to 664B.

   (4) Row 248's for-increment `i++, run += 1` is right; the DOL's bottom
       block is addi r30 (induction), addi r28 (i), addi r25 (run).

   Xor-order sweep this run (14 forms on top of the size-exact body, all
   672B with the identical +0x12c/+0x130 pair unless noted): reversed
   comparison constant-first; explicit ((x & M) ^ M) == 0 (680B); u64 local
   read inside the guard; != with an empty then-branch; mask written as
   (0x20000 | 0x2) and target as (0x20002 | 0); (~x & M) == 0 (680B);
   merged single && condition (680B); mask and target both through u64
   locals; the u64 rebuilt as ((u64)f114 << 32) | f118 (9 diffs); the same
   with the mask literal first (9 diffs); `return key` instead of
   `return (u32)-1` (3 diffs); const u64* cast (2 diffs, unchanged).
   Row 249's ~20 forms plus row 258's w1-w3 are not repeated; the union
   is ~37 spellings and the pair has never moved.

   Next lever: none from source spelling inside this unit. The pair is a
   backend operand-order choice for the == M lowering of a two-lane u64
   test, and the DOL itself mixes orders across its own blocks (the
   (flags & 2) and (flags & 0x10) gates use and-result-first, this one
   uses mask-first). A future runner needs an IR-level knob, not a new
   spelling; start from this file, not from row 248's description.
*/
#include <dolphin/types.h>

typedef struct THPRec {
    u8  pad0[0xEC];
    u32 fEC;                       /* 0xEC */
    u32 fF0;                       /* 0xF0 */
    u32 fF4;                       /* 0xF4 */
    u8  padF8[0x114 - 0xF8];
    u32 f114;                      /* 0x114: hi lane of the u64 flags */
    u32 f118;                      /* 0x118: lo lane */
    u8  f11C;                      /* 0x11C */
    u8  pad11D[0x121 - 0x11D];
    u8  f121;                      /* 0x121 */
    u8  f122;                      /* 0x122 */
    u8  pad123[0x12E - 0x123];
    u16 f12E;                      /* 0x12E */
    u8  f130;                      /* 0x130 */
    u8  f131;                      /* 0x131 */
    u8  f132;                      /* 0x132 */
    u8  pad133[0x13C - 0x133];
    u32 f13C;                      /* 0x13C */
    u32 f140;                      /* 0x140 */
    u8  pad144[0x458 - 0x144];
} THPRec;

extern u8* lbl_803689A8;
extern u8 lbl_8034C110[];

extern void fn_80255B20(THPRec* run);
extern u32 fn_80255E9C(THPRec* run, u32 arg2);
extern void fn_80257614(THPRec* run);
extern void fn_80260174(u8 a, u8 b, u8 c);
extern u32 fn_802616F4(s32 arg);

u32 fn_8024800C(u8 a1, u8 a2, u8 a3, u32 a4, u32* out)
{
    u32 i;
    u32 key;
    u32 prev;
    THPRec* run;
    THPRec* last;
    u32 found;

    run = (THPRec*)lbl_803689A8;
    found = 0;
    key = (u32)-1;

    for (i = 0; i < lbl_8034C110[0x210]; i++, run += 1) {
        if (run->f11C != 0) {
            continue;
        }
        if (run->fF4 == (u32)-1) {
            continue;
        }
        if (run->f121 != a2) {
            continue;
        }
        if (run->f122 != a3) {
            continue;
        }
        if ((*(u64*)&run->f114 & 2) != 0) {
            found = 1;
        }
        if ((*(u64*)&run->f114 & 0x10) == 0) {
            continue;
        }
        if ((*(u64*)&run->f114 & 0x10000000008ULL) == 0x8ULL) {
            continue;
        }
        if (fn_802616F4((s32)i) == 0) {
            continue;
        }
        if (key == (u32)-1) {
            if ((*(u64*)&run->f114 & 0x20002) == 0x20002) {
                *out = 1;
                return (u32)-1;
            }
        }
        last = run;
        run->f13C = (run->f12E << 16) + ((s8)run->f130 << 16) / 100;
        run->f132 = (u8)run->f12E;
        run->f12E = (u8)run->f12E - run->f131 + a1;
        run->f131 = a1;
        run->f130 = 0;
        run->f140 = 0;
        *(u64*)&run->f114 |= 0x20000;
        fn_80255B20((THPRec*)((u8*)lbl_803689A8 + i * 0x458));
        if (key == (u32)-1) {
            run->fEC = (u32)-1;
            run->fF0 = (u32)-1;
            key = fn_80255E9C((THPRec*)((u8*)lbl_803689A8 + i * 0x458), a4);
            prev = run->fF4;
        } else {
            *(u32*)((u8*)lbl_803689A8 + (u8)prev * 0x458 + 0xEC) = run->fF4;
            run->fF0 = prev;
            prev = run->fF4;
            fn_80255E9C((THPRec*)((u8*)lbl_803689A8 + i * 0x458), 0);
        }
    }

    if (key != (u32)-1) {
        fn_80257614(last);
        fn_80260174(last->f121, last->f122, (u8)last->f12E);
        *out = 0;
    } else {
        *out = found;
    }
    return key;
}