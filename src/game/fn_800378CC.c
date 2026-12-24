#include "game/fn_800378CC.h"

typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void *field190;
    unsigned char pad3[0xEC];
} Entry;

/* the (pointer, byte) record fn_80165E90 writes: 5 bytes, align 1 */
typedef struct Raw5 {
    unsigned char b[5];
} Raw5;

extern void fn_80165E90(Raw5 *out, void *arg0);
extern int fn_801660A8(void *arg0);
extern void fn_801660C4(int a, unsigned short b, unsigned short c, unsigned char d);
extern int item_id_category(unsigned int);
extern int fn_80019E8C(unsigned int);
extern int fn_80019E48(unsigned int);
extern int fn_80019E04(unsigned int);
extern int fn_80091DE0(Entry *arg0, int arg1);
extern int fn_800C388C(void *arg0, unsigned int arg1);
extern void BuildPhaseForceMask(int, void *);
extern unsigned char BMapState[];
extern unsigned int lbl_803200AC[];
extern Entry UnitTable[0x9F];

Raw5 fn_800378CC(Unit *arg0) {
    Raw5 raw;

    fn_80165E90(&raw, &arg0->unk1BC);
    return raw;
}

void fn_80037904(Unit *arg0, int arg1) {
    UnitRef188 *q;

    if (arg1 < 0) {
        arg1 = fn_801660A8(BMapState + 0x3c0);
    }
    q = (UnitRef188 *)arg0->unk188;
    fn_801660C4(arg1, q->unk58, arg0->unk228[0],
                q->unk55);
}

int fn_80037960(Unit *arg0, unsigned int arg1) {
    unsigned char buffer[8];
    Entry *entry;
    unsigned int v;
    int i;

    switch ((unsigned char)item_id_category(arg1)) {
    case 1:
        v = arg0->unk188;
        return v == fn_80019E8C(arg1);
    case 2:
        v = arg0->unk18C;
        return v == fn_80019E48(arg1);
    case 3:
        if (fn_800C388C(lbl_803200AC, arg1) >= 0) {
            return 1;
        }
        BuildPhaseForceMask(4, buffer);
        for (i = 1; i <= 0x9f; i++) {
            unsigned char idx = i;
            entry = idx != 0 ? &UnitTable[idx - 1] : 0;
            if (entry->field188 != 0) {
                unsigned char *s = (unsigned char *)entry->field190;
                if (buffer[s[8]] != 0) {
                    if ((signed char)fn_80091DE0(entry, fn_80019E04(arg1)) >= 0) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    default:
        return 0;
    }
}

void fn_80037AB8(Unit *arg0) {
    arg0->unk1A8[3] = ((UnitRef18C *)arg0->unk18C)->unk4C -
        ((UnitRef18C *)arg0->unk18C)->unk44 -
        ((UnitRef188 *)arg0->unk188)->unk1D;
    arg0->unk1A8[4] = ((UnitRef18C *)arg0->unk18C)->unk4D -
        ((UnitRef18C *)arg0->unk18C)->unk45 -
        ((UnitRef188 *)arg0->unk188)->unk1E;
    arg0->unk1A8[5] = ((UnitRef18C *)arg0->unk18C)->unk4E -
        ((UnitRef18C *)arg0->unk18C)->unk46 -
        ((UnitRef188 *)arg0->unk188)->unk1F;
    arg0->unk1A8[6] = ((UnitRef18C *)arg0->unk18C)->unk4F -
        ((UnitRef18C *)arg0->unk18C)->unk47 -
        ((UnitRef188 *)arg0->unk188)->unk20;
    arg0->unk1A8[7] = ((UnitRef18C *)arg0->unk18C)->unk50 -
        ((UnitRef18C *)arg0->unk18C)->unk48 -
        ((UnitRef188 *)arg0->unk188)->unk21;
    arg0->unk1A8[8] = 0x28 - ((UnitRef188 *)arg0->unk188)->unk22;
    arg0->unk1A8[9] = ((UnitRef18C *)arg0->unk18C)->unk52 -
        ((UnitRef18C *)arg0->unk18C)->unk4A -
        ((UnitRef188 *)arg0->unk188)->unk23;
    arg0->unk1A8[10] = ((UnitRef18C *)arg0->unk18C)->unk53 -
        ((UnitRef18C *)arg0->unk18C)->unk4B -
        ((UnitRef188 *)arg0->unk188)->unk24;
    arg0->unk1A8[2] = 0x14 - ((UnitRef18C *)arg0->unk18C)->unk3E;
}
