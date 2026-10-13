#include "thpmovie.h"
/* Claim 0x8024C5CC-0x8024C664 (text only; data fragments land in a
 * later data TU). */

typedef struct MRec {
    u8 pad00[8];
    u32 unk08;
    u8 state;
    u8 unk0D;
    u8 unk0E;
    u8 unk0F;
    u32 (*unk10)(u8 *, u32, u8 *, u32, u32);
    u8 *unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u8 pad24[0x28];
    u32 unk4C;
    u32 unk50;
    u32 unk54;
    u8 pad58;
    u8 unk59, unk5A, unk5B, unk5C, unk5D;
    u8 pad5E[2];
    u8 unk60;
    u8 unk61;
    u16 unk62;
    u16 unk64;
    u8 pad66[2];
} MRec;

extern MRec lbl_8034D4B8[];
void fn_80256DD8(s32);

void fn_8024C5CC(s32 id)
{
    u32 i;

    for (i = 0; i < 0x40; i++) {
        MRec *rec = lbl_8034D4B8 + i;
        if (rec->state == 1 || rec->state == 2) {
            if (rec->unk4C == id) {
                if (rec->state == 2) {
                    fn_80256DD8(rec->unk4C);
                }
                rec->state = 3;
                rec->unk10(0, 0, 0, 0, rec->unk50);
                return;
            }
        }
    }
}
