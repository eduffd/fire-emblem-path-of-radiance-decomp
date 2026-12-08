/* monster_800C10D4 (288B, .text 0x800C10D4-0x800C11F4) carved out of
   game/monster_800C0CDC.s: bump obj[0x60] by 0x10, seed the 8-byte scratch
   through fn_800152F8, then walk the lbl_802B14E4 table and push one
   clamped byte into each live record. Five shape facts carry its bytes.
   The scratch has to be a real 8-byte array whose address lands in the call's
   argument area at 0x8(r1) - that is the DOL's `stw r0, 0x8(r1)` before the
   bl. The record pointer is the ternary `(unsigned char)i != 0 ? ... : 0`,
   which is what emits the clrlwi./beq pair at the loop head, and the stride
   is a literal 0x280 - a struct type whose size happens to be 0x1A4 makes
   mwcc emit mulli 0x1A4 instead. The counter reads signed: the DOL closes
   with cmpwi r31, 0x9f / ble, so `int i` and not `unsigned int i`. The flag
   test nests - 0x200 gates the whole block, then 0x40 picks the arm - and
   the two arms clamp obj[0x60] from opposite sides and guard the call with
   different constants (0 on the 0x40 arm, 0xFF on the other). The call
   itself is spelled once, after the block: both arms fall or jump into the
   DOL's single `addi r3, r5, 0x1c / clrlwi r4, r4, 24 / bl`. */
extern char lbl_802B14E4[];
extern void fn_800152F8(unsigned char, unsigned char, unsigned char, unsigned char,
                        unsigned char, unsigned char, unsigned char, unsigned char,
                        unsigned char *);
extern void fn_8005F7B0(void *, unsigned char);

void fn_800C10D4(void *arg0) {
    unsigned char local[8];
    char *rec;
    unsigned char *s;
    unsigned int flags;
    int v;
    int i;

    *(int *)((char *)arg0 + 0x60) += 0x10;
    fn_800152F8(0, 1, 0, 0, 0, 0, 0, 0, local);
    for (i = 1; i <= 0x9F; i++) {
        rec = (unsigned char)i != 0
                  ? lbl_802B14E4 + ((unsigned char)i - 1) * 0x280
                  : 0;
        if (*(unsigned int *)(rec + 0x188) == 0)
            continue;
        s = *(unsigned char **)(rec + 0x190);
        if (local[s[8]] == 0)
            continue;
        flags = *(unsigned int *)(rec + 0x1A0);
        if (flags & 0x200) {
            if (flags & 0x40) {
                v = 0xFF - *(int *)((char *)arg0 + 0x60);
                if (v < 0)
                    v = 0;
                if (*(unsigned char *)(rec + 0x27) == 0)
                    continue;
            } else {
                v = *(int *)((char *)arg0 + 0x60);
                if (v > 0xFF)
                    v = 0xFF;
                if (*(unsigned char *)(rec + 0x27) == 0xFF)
                    continue;
            }
            fn_8005F7B0(rec + 0x1C, v);
        }
    }
}