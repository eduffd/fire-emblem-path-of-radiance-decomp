/*
 * PRESERVED NEAR-MISS (wave-15 lane w15-m801a30c0, unregistered).
 * fn_801A44AC (376B, .text 0x801A44AC-0x801A4624) parked in
 * game/monster_801A44AC.s. This draft is byte-shape complete except the
 * and/xor-against-zero dance register homes (DECISIONS row: wave-15 park).
 *
 * First diff: object offset 0x68 (DOL .text 0x801A4514):
 *   mine lwz r4,4(r3)   vs DOL lwz r0,0(r3)
 * Object .text 0x17C (380B) vs DOL 0x178 (376B); the +4B is the else-branch
 * arg CSE (mine addi r30,r31,0x2e0; mr r3,r30 across both calls, DOL re-emits
 * addi r3,r31,0x2e0 per call).
 *
 * Register-home mapping, dance block after the two bl calls (as spelled
 * below, or-source (b|a); wave-16 remeasure):
 *   value  DOL home  this file
 *   a=q[0] r0        r0
 *   z (=0) r4        r5
 *   b=q[1] r5        r4
 *   c(0x20)r3        r6
 * xor operand order also differs: mine emits z ^ value, DOL value ^ z.
 *
 * Wave-16 matrix (lane w16-m801a30c0, all measured dead, see the wave-16
 * DECISIONS row): the or source operand order is the only lever that moves
 * the dance emission order - (b|a) emits b-load,c-li first, (a|b) emits
 * a-load,z-li first - but the or. dest is always the second-evaluated
 * side's register, so DOL's combination (a-side emitted first AND or. dest
 * = a-side r0) is unreachable by or spelling alone. z/c homes stay in
 * {r5,r6} under every spelling (decl order only permutes them between r5
 * and r6); statement-form decoupling (named ax/bx results before the if)
 * does not decouple eval order from the or spelling; inline q[0]/q[1]
 * loads with no a/b locals change nothing; &((char*)arg0)[0x2e0] spelling
 * does not kill the else-branch arg CSE (still addi r30 + mr + mr, +4B).
 * Everything else tiles: prologue (stwu -0x10, stw r30/r31), entry
 * cmpwi r4,0 branch, both extrwi./clrlwi. bit gates with the row-966
 * inverted-polarity layout (bne fail / beq good), mr r3,r31 + li r30,1
 * call pair, second rlwinm. 0x200 gate, both lha compares (right-to-left
 * evaluation), slwi r30,r30,1 shifts, and the two return blocks.
 *
 * Mechanism (new, proven): the dance constants are asm-block register
 * locals - register u32 z; asm { li z, 0 } / register u32 c;
 * asm { li c, 0x20 } - which keeps them opaque to GVN so mwcc emits
 * li/and/and/xor/xor/or. instead of folding ((a&0)^0)|((b&0x20)^0) to a
 * single rlwinm. Literal spellings fold (measured: v1-v3/v5 all collapse
 * to rlwinm. r0,r0,0,26,26). The named wave-15 lever is steering the four
 * dance homes to DOL's (a r0 / z r4 / b r5 / c r3) and killing the
 * else-branch arg CSE; spelling variants v1-v8 did not move them.
 */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void *fn_801A7FF4(void *arg);
extern void *GetItemFlags(void *arg);

int fn_801A44AC(void *arg0, int arg1) {
    int r30;

    if (arg1 == 0) {
        if (*(u32 *)fn_801A7FF4(arg0) == 0) {
            r30 = 0;
        } else if ((((*(u16 *)((char *)arg0 + 0x1a4) >> 7) & 7) != 0) ||
                   ((*(u8 *)((char *)arg0 + 0x1a5) & 7) != 0)) {
            r30 = 0;
        } else {
            register u32 z;
            register u32 c;
            u32 *q;
            u32 a, b;
            r30 = 1;
            q = (u32 *)GetItemFlags(fn_801A7FF4(arg0));
            a = q[0];
            asm { li z, 0 }
            b = q[1];
            asm { li c, 0x20 }
            if (((b & c) ^ z) | ((a & z) ^ z)) {
                r30 <<= 1;
            }
            if ((*(u32 *)((char *)arg0 + 0xcac) & 0x200) == 0 &&
                *(short *)((char *)arg0 + 0x29c) >= *(short *)((char *)arg0 + 0x57c) + 4) {
                r30 <<= 1;
            }
        }
        return r30;
    } else {
        if (*(u32 *)fn_801A7FF4((char *)arg0 + 0x2e0) == 0) {
            r30 = 0;
        } else if ((((*(u16 *)((char *)arg0 + 0x484) >> 7) & 7) != 0) ||
                   ((*(u8 *)((char *)arg0 + 0x485) & 7) != 0)) {
            r30 = 0;
        } else {
            register u32 z;
            register u32 c;
            u32 *q;
            u32 a, b;
            r30 = 1;
            q = (u32 *)GetItemFlags(fn_801A7FF4((char *)arg0 + 0x2e0));
            a = q[0];
            asm { li z, 0 }
            b = q[1];
            asm { li c, 0x20 }
            if (((b & c) ^ z) | ((a & z) ^ z)) {
                r30 <<= 1;
            }
            if ((*(u32 *)((char *)arg0 + 0xcac) & 0x200) == 0 &&
                *(short *)((char *)arg0 + 0x57c) >= *(short *)((char *)arg0 + 0x29c) + 4) {
                r30 <<= 1;
            }
        }
        return r30;
    }
}
