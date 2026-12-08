/* NEAR-MISS KIT, unregistered (FIED-12B). Do NOT add to configure.py.
 * Target: fn_801218B4, .text 0x801218B4-0x80121A70 (444B, 111 ins), the END
 * function of game/monster_80121414.s. Two spellings measured, both compile to
 * the SAME 112-instruction / 448B object, so the wall is not a spelling artifact.
 *
 * Wall class: register-allocation + instruction-scheduling (one extra materialisation).
 * A. The one structural gap. The DOL sets the flag in r8 at 0x80121900 - before
 *    the store - and reuses that single register for both the flag and the stored
 *    byte: `li r8,1` / `addi r6,r5,..` / `stb r8,0x4012(r7)` / `lbz r5,0x4013(r6)`
 *    / `addi r0,r5,1` / `stb r0,0x4013(r6)`. mwcc instead materialises the stored
 *    constant in r0 and gives the flag its own late `li r8,1` at 0x80121910, after
 *    the lbz - one extra word, so the whole function lands 448B against 444B and
 *    every branch offset downstream shifts. Measured inert: `flag = 1; S[0x4012] = 1;`
 *    and `flag = 1; S[0x4012] = flag;` produced byte-identical objects, so mwcc
 *    neither coalesces the flag with the stored constant nor hoists the flag's li.
 *    Block B shows the same source shape emitting the DOL's order already
 *    (`li r0,-1` / `stb r0` / `li r8,1`), because there the two constants differ
 *    and cannot merge - which is what makes A a scheduler/coalescer gap, not a
 *    source-order gap.
 * B. Pure register colour, no length cost. The multiply block is structurally
 *    identical with the accumulator swapped: build `add r0,r6,r0` / `extsh r5,r0`
 *    / `sth r0,0x4010(r7)` / `cmpw r5,r9` vs DOL `add r5,r6,r0` / `extsh r0,r5`
 *    / `sth r5,0x4010(r7)` / `cmpw r0,r9`. Same for block A's `li`/`stb` pair.
 *    The two `bl` offsets (0x80121A48, 0x80121A5C) and the two conditional-branch
 *    offsets (0x801218D8, 0x801218F8) are cascade from A, not independent gaps.
 *
 * Reusable type facts (all verified against the DOL listing):
 *   lbl_8032BDE8 is a .bss object of size 0x401C; +0x400E and +0x4010 are signed
 *     halfwords (lha/sth), +0x4012 and +0x4013 are signed bytes (lbz/extsb/stb),
 *     +0x4016 is a signed halfword; mwcc re-materialises its address 8 times
 *     (lis/addi pairs) because stores intervene, so a `#define S ((char*)lbl_8032BDE8)`
 *     base reproduces that and a local pointer would not.
 *   lbl_80367240's word at +4 is tested against 0x08000008 and 0x04000004; the tail
 *     is `a & (b ^ a) & 0x210` with a=+4, b=+8 - the same idiom landed in
 *     src/game/800A0E74_band.c fn_800A1078 (mask 0x3000003 there).
 *   lbl_80367110 & 3 at the tail (clrlwi. r0,r0,30), agreeing with fn_80120F94.c.
 *
 * Next lever: row 1758's per-object `-opt level=4,peep,schedule,nocse` flag, which
 * broke a base-CSE wall there. It is the only measured lever in this band that moves
 * mwcc's scheduler without changing the source, and gap A is a scheduling gap.
 * Second lever: find a landed function whose source stores a local flag and whose DOL
 * shows the flag register reused for the store, then copy that statement order.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;

extern u8 lbl_8032BDE8[];
extern void* lbl_80367240;
extern s32 lbl_80367110;

extern void fn_8000C188(void* arg0);
extern void fn_8000C60C(void* arg0);

#define S ((char*)lbl_8032BDE8)
#define SB(i) (*(s8*)(S + (i)))
#define SH(i) (*(s16*)(S + (i)))

void fn_801218B4(void* arg0) {
    char* p = (char*)lbl_80367240;
    u8 flag = 0;

    if (*(s32*)(p + 4) & 0x08000008) {
        if (SB(0x4012) > 0 || SB(0x4013) == 0) {
            flag = 1;
            S[0x4012] = flag;
            S[0x4013] += 1;
        }
    }
    if (*(s32*)(p + 4) & 0x04000004) {
        if (SB(0x4012) < 0 || SB(0x4013) == 0) {
            S[0x4012] = -1;
            flag = 1;
            S[0x4013] += 1;
        }
    }
    if (!flag) {
        S[0x4013] -= 1;
    }
    if (SB(0x4013) > 12) {
        S[0x4013] = 12;
    }
    if (SB(0x4013) < 0) {
        S[0x4013] = 0;
    }
    {
        s16 v = (s16)(SH(0x4010) + SB(0x4013) * SB(0x4012));
        SH(0x4010) = v;
        if (v > SH(0x400e)) {
            SH(0x4010) = SH(0x400e);
            S[0x4013] = 0;
        }
    }
    if (SH(0x4010) < 0) {
        SH(0x4010) = 0;
        S[0x4013] = 0;
    }
    {
        s32 a = *(s32*)(p + 4);
        s32 b = *(s32*)(p + 8);
        if (a & (b ^ a) & 0x210) {
            SH(0x4016) = -0x20;
            *(s16*)((char*)arg0 + 0x28) = 8;
            fn_8000C188(arg0);
        } else if (lbl_80367110 & 3) {
            fn_8000C60C(arg0);
        }
    }
}