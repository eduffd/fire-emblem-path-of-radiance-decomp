/* PARKED near-miss for game/item_800280C8.s (.text 0x800280C8-0x80028160,
 * 152B, fn_800280C8). Unregistered - the unit stays claimed by the
 * tracked game/item_800280C8.s. qwen3o wave-2, 6 variants, 0 landed.
 * SIZE-EXACT 152B, 14-16 word diffs, ALL schedule/register-home: the
 * decode is complete (below) but mwcc's scheduler wedges the idx
 * expression's two (signed char) casts between the fD and fE stores
 * (+038/+03c) and loads f11 early, where the DOL keeps both casts
 * inside the guarded body, interleaved with the tbl ha/l+addis
 * materialization chain (extsb arg3 +04c, extsb arg2 +058) and loads
 * f11 last (+06c, just before lhax). Swapping the addend order (v5)
 * and x/y temporaries (v6) do not move the casts; the materialization
 * target register also differs (obj r4 vs DOL r3-then-r4). Next lever:
 * a source shape that keeps the cast pair fused with the tbl
 * materialization - e.g. the index derived inside the tbl load
 * expression, or a helper inline - so the scheduler has no independent
 * casts to wedge between the stores.
 *
 * Decode (confident): three-arg band: fn_8003816C(sub, arg2, arg3)
   with the args passed through raw (int params, no extsb), then
   fn_80050C90(sub); stores arg2/arg3 raw bytes to 0xD/0xE; when
   self->0x12 (signed char) is zero, indexes the short table at
   lbl_802CA518+0x14190 by (signed char)arg2 + ((signed char)arg3 << 6)
   (lhax, slwi 1) and subtracts the entry from self->0x11 (byte).
   All three args live in callee-saved r29/r30/r31 across the calls;
   the table pointer loads through the ha/l + addis 0x1 + 0x4190
   large-offset sequence. */

extern void fn_8003816C(void*, int, int);
extern void fn_80050C90(void*);
extern char lbl_802CA518[];

struct Item80C8 {
    void* sub;              /* 0x0 */
    unsigned char pad04[9]; /* 0x4-0xC */
    signed char fD;         /* 0xD */
    signed char fE;         /* 0xE */
    unsigned char pad0F;    /* 0xF */
    signed char f10;        /* 0x10 */
    unsigned char f11;      /* 0x11 */
    signed char f12;        /* 0x12 */
};

void fn_800280C8(struct Item80C8* self, int arg2, int arg3) {
    short* tbl;
    int idx;
    signed char x;
    signed char y;

    fn_8003816C(self->sub, arg2, arg3);
    fn_80050C90(self->sub);
    self->fD = arg2;
    self->fE = arg3;
    if (self->f12 == 0) {
        x = (signed char)arg3;
        y = (signed char)arg2;
        tbl = *(short**)(lbl_802CA518 + 0x14190);
        idx = (x << 6) + y;
        self->f11 -= tbl[idx];
    }
}