/* fn_80164BB0 (64B, .text 0x80164BB0-0x80164BF0) carved from
   game/monster_80164A48.s. Guard-clause slot accessor: when the s16 field
   at 0x4c is in [0,7], return GetItemSlotByIndex(work@0x58, field), else 0.
   Two load-bearing spellings (qwen1z, 13 probes + 5 -opt tiers measured):
   (1) the (short) cast on the field read forces the DOL's two-step short
   materialization - lha r0 temp + extsh. r4 canonical (a bare read folds
   to lha r4 + extsh. r0, the 2-word r0/r4 allocator swap);
   (2) the goto label order (ret0 before call) reproduces the DOL block
   order and blt/ble polarity; if-chain/&&/ternary forms all diverge. */
extern void *GetItemSlotByIndex(char *, int);

void *fn_80164BB0(void *arg0) {
    short v = (short)(*(short *)((char *)arg0 + 0x4c));
    if (v < 0) {
        goto ret0;
    }
    if (v <= 7) {
        goto call;
    }
ret0:
    return 0;
call:
    return GetItemSlotByIndex((char *)(*(void **)((char *)arg0 + 0x58)), v);
}