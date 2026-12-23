#include "game/monster_800AD24C.h"

extern void fn_8001C4FC();

void CopyUnitState(Unit *dst, Unit *src) {
    char *q;
    char *p;
    int i;

    if (src == dst) {
        return;
    }
    dst->unk180 = 0;
    dst->unk184 = 0;
    dst->unk188 = src->unk188;
    dst->unk18C = src->unk18C;
    dst->unk190 = src->unk190;
    dst->unk194 = src->unk194;
    dst->unk198[0] = src->unk198[0];
    dst->unk198[1] = src->unk198[1];
    dst->unk198[2] = src->unk198[2];
    dst->unk198[3] = src->unk198[3];
    dst->unk198[4] = src->unk198[4];
    dst->unk198[5] = src->unk198[5];
    dst->unk198[6] = src->unk198[6];
    dst->unk198[7] = src->unk198[7];
    dst->unk1A0 = src->unk1A0;
    dst->unk1A4 = src->unk1A4;
    dst->unk1A6 = src->unk1A6;
    dst->unk1A8[0] = src->unk1A8[0];
    dst->unk1A8[1] = src->unk1A8[1];
    dst->unk1A8[2] = src->unk1A8[2];
    dst->unk1A8[3] = src->unk1A8[3];
    dst->unk1A8[4] = src->unk1A8[4];
    dst->unk1A8[5] = src->unk1A8[5];
    dst->unk1A8[6] = src->unk1A8[6];
    dst->unk1A8[7] = src->unk1A8[7];
    dst->unk1A8[8] = src->unk1A8[8];
    dst->unk1A8[9] = src->unk1A8[9];
    dst->unk1A8[10] = src->unk1A8[10];
    dst->unk1B4[0] = src->unk1B4[0];
    dst->unk1B4[1] = src->unk1B4[1];
    dst->unk1B4[2] = src->unk1B4[2];
    dst->unk1B4[3] = src->unk1B4[3];
    dst->unk1B4[4] = src->unk1B4[4];
    dst->unk1B4[5] = src->unk1B4[5];
    dst->unk1B4[6] = src->unk1B4[6];
    dst->unk1B4[7] = src->unk1B4[7];
    dst->unk1BC = src->unk1BC;
    dst->unk1C4 = src->unk1C4;
    q = (char *)src;
    p = (char *)dst;
    for (i = 0; i < 4; i++) {
        fn_8001C4FC(p + 0x1cc, q + 0x1cc);
        fn_8001C4FC(p + 0x1ec, q + 0x1ec);
        q += 8;
        p += 8;
    }
    dst->unk20C = src->unk20C;
    dst->unk214[0] = src->unk214[0];
    dst->unk21E[0] = src->unk21E[0];
    dst->unk214[1] = src->unk214[1];
    dst->unk21E[1] = src->unk21E[1];
    dst->unk214[2] = src->unk214[2];
    dst->unk21E[2] = src->unk21E[2];
    dst->unk214[3] = src->unk214[3];
    dst->unk21E[3] = src->unk21E[3];
    dst->unk214[4] = src->unk214[4];
    dst->unk21E[4] = src->unk21E[4];
    dst->unk214[5] = src->unk214[5];
    dst->unk21E[5] = src->unk21E[5];
    dst->unk214[6] = src->unk214[6];
    dst->unk21E[6] = src->unk21E[6];
    dst->unk214[7] = src->unk214[7];
    dst->unk21E[7] = src->unk21E[7];
    dst->unk214[8] = src->unk214[8];
    dst->unk21E[8] = src->unk21E[8];
    dst->unk214[9] = src->unk214[9];
    dst->unk21E[9] = src->unk21E[9];
    dst->unk228[0] = src->unk228[0];
    dst->unk228[1] = src->unk228[1];
    dst->unk228[2] = src->unk228[2];
    dst->unk228[3] = src->unk228[3];
    dst->unk228[4] = src->unk228[4];
    dst->unk228[5] = src->unk228[5];
    dst->unk234[0] = src->unk234[0];
    dst->unk234[1] = src->unk234[1];
    dst->unk234[2] = src->unk234[2];
}
