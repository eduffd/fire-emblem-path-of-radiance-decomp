/* UNREGISTERED near-miss TU for game/monster_801A5008_band.c (.text 0x801A5008-0x801A5268,
 * fn_801A5008 608B) — lane d50-w2a, carve REVERTED. Keep out of splits.txt/configure.py
 * until the loop IV wall is cracked.
 *
 * State: fn_801A5008 compiled to 152 words = DOL size exactly, all non-loop words
 * masked-match (o2dol --diff-out .verify/d50-w2a/v18.txt: 52 raw differing words, every
 * one a register-numbering diff inside the lbl_802EFDB8 clear loop head; the 16x-unrolled
 * stb/sth body, strides, displacements, trip count, switch tree, u64 idiom and tail all
 * match). The wall: the DOL coalesces lis r3/addi r3 (lbl_802EFDB8@ha/@l) with the char
 * IV into ONE register r3 and issues exactly ONE copy (mr r5, r3 = the short IV); every
 * spelling tried leaves either (a) an uncoalesced ha (lis r3; addi r5, r3) with the char
 * IV in r5 and the short IV in r6 — two registers shifted, or (b) two IV copies
 * (mr r5, r4; mr r6, r4) when the pointers are named locals advanced in the loop.
 * Variants burned (~14 loop spellings + 3 decl variants, .verify/d50-w2a/v4-v20):
 * pointer-advance locals (q += 0x20 was the pointer-scaling bug — must be q += 0x10),
 * i-indexed locals (spills, stmw r26), per-iteration re-derivation from the symbol
 * (both-IVs merge), char-side expression + short-side local (closest: 52 diffs),
 * decl-initializers (materializes at fn top), int/unsigned char AppendAnimField 3rd param
 * (breaks the landed band fns' coloring — signed char is load-bearing).
 * This TU is the closest shape (v18): stbs via the symbol, q = (unsigned short*)lbl,
 * char side lbl_802EFDB8[i * 0x10 + j], short side q[j + 0x10], q += 0x10 per iteration.
 * NOTE: fn_800B8534 (monster_800B82D8.s, DECISIONS nearmiss header) is the SAME loop
 * shape and was parked on the same wall — a crack here unblocks both. */

extern void fn_801A601C(void*, void*, void*, int);
extern void AppendAnimField(char*, int, int);
extern int CalculateMaxHp(char*);
extern void fn_801A64F8(char*, char*, char*);
extern unsigned char lbl_802EFDB8[];
extern unsigned char lbl_80330708[0x578];
extern void* GetItemFlags(void*);

void fn_801A5008(char* p) {
    unsigned long long v;
    char* q4;
    unsigned short* q;
    int i;
    int j;

    fn_801A601C(p, p, 0, 0);
    AppendAnimField(p + 0x8a0, 0xf, CalculateMaxHp(p + 0x2e0));
    AppendAnimField(p + 0x8a0, 0x10, *(unsigned char*)(p + 0x488));
    AppendAnimField(p + 0x8a0, 0x54, 0);
    *(unsigned char*)(p + 0xca4) = 0;
    AppendAnimField(p + 0x8a0, 0x20, 0);
    fn_801A64F8(p, p, p + 0x2e0);
    lbl_802EFDB8[0x61] = 0;
    lbl_802EFDB8[0x60] = 0;
    q = (unsigned short*)lbl_802EFDB8;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 16; j++) {
            lbl_802EFDB8[i * 0x10 + j] = 0;
            q[j + 0x10] = 0;
        }
        q += 0x10;
    }
    if ((*(int*)(p + 0xcac) & 0x1305) != 0) {
        goto set8;
    }
    if (*(unsigned char*)(*(char**)(p + 0x190) + 8) != 0
        && *(unsigned char*)(*(char**)(p + 0x470) + 8) != 0) {
        goto set8;
    }
    if (*(unsigned int*)(p + 0x28c) != 0) {
        v = *(unsigned long long*)GetItemFlags(p + 0x28c);
        if ((v & 0x800000400ULL) != 0) {
            goto set8;
        }
    }
    switch ((*(unsigned char*)(lbl_80330708 + 0x9c) >> 6) & 3) {
    case 0:
        goto clr;
    case 1:
        goto set8;
    case 2:
        q4 = 0;
        if (*(unsigned char*)(*(char**)(p + 0x190) + 8) == 0) {
            q4 = p;
        }
        if (*(unsigned char*)(*(char**)(p + 0x470) + 8) == 0) {
            q4 = p + 0x2e0;
        }
        if (q4 == 0) {
            goto set8;
        }
        if ((*(int*)(q4 + 0x1a0) & 0x80000000) == 0) {
            goto clr;
        }
        goto set8;
    default:
        goto set8;
    }
set8:
    *(int*)(p + 0xcac) |= 0x80000000;
    return;
clr:
    if (((*(unsigned char*)(lbl_80330708 + 0x9f) >> 4) & 1) != 0) {
        *(int*)(p + 0xcac) |= 0x40000000;
    }
    *(int*)(p + 0xcac) &= 0x7fffffff;
}
