/* fn_80164A74 (316B, .text 0x80164A74-0x80164BB0) carved from
   game/monster_80164A48.s. Scan-family loop over slots [0,8): stores
   arg1 at 0x58, per i consults the 0x60 flags word (bit 0 gates i in
   [0,3], bit 1 gates i in [4,7]), falls through to the slot cascade
   (GetItemSlotByIndex base+i, 0x5c mode-1 special case, i-1 neighbor test),
   exits on a nonzero 0/1 result, and stores min-clamped i (or -1 at
   exhaustion) to the s16 field 0x4c. Three load-bearing spellings
   (qwen1aa, 3 variants measured):
   (1) the row-2033 "bit-31/bit-30" wall was spec-vs-value bit confusion:
   the DOL's clrlwi. 31 / rlwinm. 30,30 test VALUE bits 0 and 1 of the
   0x60 word, and the exit test clrlwi. 24 is a low-byte mask on the
   0/1 result - the loop-exit test is (unsigned char)result, the
   row-era int-flag law;
   (2) the found/notfound label order (found block emitted before
   notfound, which falls through to test; found carries the goto test)
   reproduces the DOL emission order and beq/bne polarity - the
   row-2034 goto lever, first measured against the cascade layout;
   (3) loop-body declarations + point-of-use field reads (flags/base
   inline at both test/call sites) reproduce the DOL's two flags
   loads, two base loads, and the r30/r31/r29/r28 allocation. */
extern void *GetItemSlotByIndex(char *, int);

void fn_80164A74(void *arg0, void *arg1) {
    short i;
    int result;
    *(void **)((char *)arg0 + 0x58) = arg1;
    for (i = 0; i < 8; i++) {
        unsigned int *ptr;
        int f5c;
        if (i >= 0 && i <= 3) {
            if ((*(int *)((char *)arg0 + 0x60) & 1) == 0) {
                result = 0;
                goto test;
            }
        }
        if (i >= 4 && i <= 7) {
            if ((*(int *)((char *)arg0 + 0x60) & 2) == 0) {
                result = 0;
                goto test;
            }
        }
        ptr = GetItemSlotByIndex(*(char **)((char *)arg0 + 0x58), i);
        f5c = *(int *)((char *)arg0 + 0x5c);
        if (f5c != 1 || *ptr != 0) goto notfound;
        if (i == 0) goto found;
        if (i == 4) goto found;
        if (*(unsigned int *)GetItemSlotByIndex(*(char **)((char *)arg0 + 0x58), i - 1) == 0) goto notfound;
found:
        result = 1;
        goto test;
notfound:
        result = (*ptr != 0);
test:
        if ((unsigned char)result) break;
    }
    *(short *)((char *)arg0 + 0x4c) = i >= 8 ? -1 : i;
}