/*
  fn_800B22D8 (.text 0x800B22D8-0x800B2494, 444B), carved out of
  game/monster_800B1E98.s. Ramp clamp + 16-channel mixer sweep over the
  16B-stride record table at lbl_80317338+0xf0: adds the s16 ramp delta
  at lbl_80366E38 into the volume at lbl_80367808 and, when the new
  volume passes the bound for the delta's direction (12700 above, -12800
  below), clamps it and flips the delta's sign; then for each of the 8
  records whose node pointer (rec+8) is set and whose id (rec+0) is not
  0xFFFFFFFF, sweeps 16 channels through fn_8024B518 - the positive-
  volume branch pairs (0x7F, vol/200) with (0x7E, 0), the negative
  branch (0x7F, 0) with (0x7E, (-vol)/200) - and frees the record when
  fn_8024B370's low byte is not 1, after setting bit 1 of the node's u16
  and the id to 0xFFFFFFFF. Levers: the clamp comparisons reload
  lbl_80367808 (no s16 sum local) - store-forwarding of the just-stored
  += reproduces the DOL's per-branch extsh materialization, while a
  cached-sum local CSEs it into one hoisted extsh (one word short); the
  channel argument takes a u8-typed callee param so the DOL's per-call
  clrlwi r4, j, 24 survives (a CSE'd j & 0xFF pair costs an extra NV reg
  and flips the saves to stmw); s32 loop counters keep the DOL's cmpwi
  (u32 emits cmplwi); the volume branch is >= 0 polarity (blt-to-else).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern u8 lbl_80317338[];
extern short lbl_80366E38;
extern short lbl_80367808;
extern s32 fn_8024B518(u32, u8, u32, u32);
extern s32 fn_8024B370(u32);
extern void fn_8024B3A0(u32);

void fn_800B22D8(void) {
    s16 delta;
    u32* rec;
    s32 i;
    s32 j;
    s32 ret;

    delta = lbl_80366E38;
    lbl_80367808 += delta;
    if (delta > 0) {
        if (lbl_80367808 > 12700) {
            lbl_80366E38 = -delta;
            lbl_80367808 = 12700;
        }
    } else {
        if (lbl_80367808 < -12800) {
            lbl_80366E38 = -delta;
            lbl_80367808 = -12800;
        }
    }
    rec = *(u32**)(lbl_80317338 + 0xf0);
    for (i = 0; i < 8; i++, rec += 4) {
        if (rec[2] != 0 && rec[0] != 0xFFFFFFFFu) {
            if (lbl_80367808 >= 0) {
                for (j = 0; j < 16; j++) {
                    fn_8024B518(rec[0], j, 0x7F, (u8)(lbl_80367808 / 200));
                    fn_8024B518(rec[0], j, 0x7E, 0);
                }
            } else {
                for (j = 0; j < 16; j++) {
                    fn_8024B518(rec[0], j, 0x7F, 0);
                    fn_8024B518(rec[0], j, 0x7E, (u8)(-lbl_80367808 / 200));
                }
            }
            ret = fn_8024B370(rec[0]);
            if ((u8)ret != 1) {
                *(u16*)rec[2] |= 2;
                fn_8024B3A0(rec[0]);
                rec[0] = 0xFFFFFFFFu;
            }
        }
    }
}