/* Band of game/monster_801A4714.s: .text 0x801A4714-0x801A5008
 * (fn_801A4714 0x9C + fn_801A47B0 0xF4 + fn_801A48A4 0xB4 + fn_801A4958 0x54
 * + fn_801A49AC 0x78 + fn_801A4A24 0x64 + fn_801A4A88 0xB8 + fn_801A4B40 0xA0
 * + fn_801A4BE0 0xAC + fn_801A4C8C 0x37C). */

#include "game/monster_801A4714_band.h"

extern void fn_801A96FC(void*);
extern void fn_801A601C(void*, void*, void*, int);
extern void AppendAnimField(char*, int, signed char);
extern void fn_801A8268(void*);
extern void fn_801A8010(void*);
extern int CalculateMaxHp(char*);
extern int fn_800AA76C(int, int, int);
extern void fn_800381EC(char*, int);
extern int fn_8003D094(char*);
extern int fn_8003D13C(char*);
extern int fn_800386B0(char*);
extern void fn_800351FC(char*, int, int, char*);
extern void* fn_801A7FF4(void*);
extern void fn_801A895C(char*, void*);

void fn_801A4714(MonsterBand* p) {
    p->unkCAC |= 8;
    fn_801A96FC(p);
    fn_801A601C(p, p, (char*)&p->units[1], 0);
    AppendAnimField((char*)&p->animFields, 0x54, 0);
    fn_801A8268(p);
    AppendAnimField((char*)&p->animFields, 0x20, 0);
    AppendAnimField((char*)&p->animFields, 0x50, 0);
    AppendAnimField((char*)&p->animFields, 0x25, 0);
    fn_801A8010(p);
}

void fn_801A47B0(MonsterBand* p, int arg1, char arg2) {
    int u;

    p->unkCAC |= 8;
    fn_801A96FC(p);
    fn_801A601C(p, p, (char*)&p->units[1], 0);
    AppendAnimField((char*)&p->animFields, 0x54, 0);
    fn_801A8268(p);
    u = p->units[0].unit.unk1A8[0];
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)CalculateMaxHp((char*)p), arg2);
    fn_800381EC((char*)p, arg2 + (signed char)p->units[0].unit.unk1A8[0]);
    AppendAnimField((char*)&p->animFields, 0x20, 0);
    AppendAnimField((char*)&p->animFields, 9, arg2);
    AppendAnimField((char*)&p->animFields, 0x50, 0);
    AppendAnimField((char*)&p->animFields, 0x25, 0);
    fn_801A8010(p);
}

void fn_801A48A4(MonsterBand* p) {
    int t;
    unsigned char a;

    t = fn_8003D094((char*)p);
    a = fn_8003D13C((char*)p);
    if ((unsigned char)t > a) {
        t = fn_8003D13C((char*)p);
    }
    if ((unsigned char)t != 0) {
        AppendAnimField((char*)&p->animFields, 0x25, 0);
        AppendAnimField((char*)&p->animFields, 0x27, (signed char)fn_800386B0((char*)p));
        AppendAnimField((char*)&p->animFields, 0x28, (signed char)t);
        fn_800351FC((char*)p, t, 0, (char*)&p->animFields);
    }
}

void fn_801A4958(MonsterBand* p) {
    p->unkCAC |= 4;
    fn_801A601C(p, p, (char*)&p->units[1], 0);
    AppendAnimField((char*)&p->animFields, 0x54, 0);
}

void fn_801A49AC(MonsterBand* p) {
    p->unkCAC |= 4;
    fn_801A96FC(p);
    fn_801A601C(p, p, (char*)&p->units[1], 0);
    AppendAnimField((char*)&p->animFields, 0x54, 0);
    fn_801A895C((char*)p, fn_801A7FF4(p));
    fn_801A8010(p);
}

void fn_801A4A24(MonsterBand* p, unsigned char arg2) {
    unsigned char q;

    AppendAnimField((char*)&p->animFields, 0x20, 0);
    q = (unsigned char)arg2 != 0 ? 0x50 : 0x52;
    AppendAnimField((char*)&p->animFields, q, 0);
}

void fn_801A4A88(MonsterBand* p, char arg2) {
    int u;

    u = p->units[0].unit.unk1A8[0];
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)CalculateMaxHp((char*)p), arg2);
    fn_800381EC((char*)p, arg2 + (signed char)p->units[0].unit.unk1A8[0]);
    AppendAnimField((char*)&p->animFields, 0x20, 0);
    AppendAnimField((char*)&p->animFields, 9, arg2);
    AppendAnimField((char*)&p->animFields, 0x50, 0);
    if ((signed char)p->units[0].unit.unk1A8[0] <= 0) {
        AppendAnimField((char*)&p->animFields, 0xb, 0);
    }
}

extern void fn_801A9AF8(char*);
extern void fn_80034F40(char*);
extern void* fn_8010FF24(void*, unsigned char, unsigned char, int);
extern void fn_8010FE08(void*, unsigned char, unsigned char, int);
extern unsigned char lbl_8032BB58[];

void fn_801A4B40(MonsterBand* p, char arg2) {
    int u;

    u = p->units[1].unit.unk1A8[0];
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)CalculateMaxHp((char*)&p->units[1]), arg2);
    fn_800381EC((char*)&p->units[1], arg2 + (signed char)p->units[1].unit.unk1A8[0]);
    AppendAnimField((char*)&p->animFields, 0x20, 0);
    AppendAnimField((char*)&p->animFields, 0x15, arg2);
    AppendAnimField((char*)&p->animFields, 0x50, 0);
}

void fn_801A4BE0(MonsterBand* p) {
    int w;

    fn_801A9AF8((char*)p);
    w = p->unkCAC;
    if ((w & 1) == 0) {
        fn_801A9AF8((char*)&p->units[1]);
    }
    fn_80034F40((char*)p);
    w = p->unkCAC;
    if ((w & 1) == 0) {
        fn_80034F40((char*)&p->units[1]);
    }
    w = p->unkCAC;
    if ((w & 0x100) != 0) {
        unsigned char* q = fn_8010FF24(lbl_8032BB58, p->units[1].unit.unk198[6], p->units[1].unit.unk198[7], 4);

        q[4] = p->units[1].unit.unk1A8[0];
        if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
            fn_8010FE08(lbl_8032BB58, p->units[1].unit.unk198[6], p->units[1].unit.unk198[7], 4);
        }
    }
}

extern int HasSkill(void*, int);
extern void fn_801A64F8(char*, char*, char*);
extern unsigned char BMapState[0x578];

void fn_801A4C8C(MonsterBand* p) {
    unsigned char skip;

    if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
        AppendAnimField((char*)&p->animFields, 0x17, 0);
        return;
    }
    if ((unsigned char)HasSkill(&p->units[1].unit.unk1BC, 0x29) != 0) {
        p->animFields.unk404 = 1;
        AppendAnimField((char*)&p->animFields, 0x21, 0);
        fn_801A64F8((char*)p, (char*)&p->units[1], (char*)p);
        if ((signed char)p->units[0].unit.unk1A8[0] == 0) {
            skip = 1;
        } else if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
            skip = 1;
        } else {
            skip = 0;
        }
        if (skip != 0) {
            goto tail;
        }
        if (p->units[1].unk2CB == 0) {
            p->animFields.unk404 = 0;
            AppendAnimField((char*)&p->animFields, 0x20, 0);
            fn_801A64F8((char*)p, (char*)p, (char*)&p->units[1]);
            if ((signed char)p->units[0].unit.unk1A8[0] == 0) {
                skip = 1;
            } else if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
                skip = 1;
            } else {
                skip = 0;
            }
            if (skip != 0) {
                goto tail;
            }
        }
    } else {
        p->animFields.unk404 = 0;
        AppendAnimField((char*)&p->animFields, 0x20, 0);
        fn_801A64F8((char*)p, (char*)p, (char*)&p->units[1]);
        if ((signed char)p->units[0].unit.unk1A8[0] == 0) {
            skip = 1;
        } else if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
            skip = 1;
        } else {
            skip = 0;
        }
        if (skip != 0) {
            goto tail;
        }
        if (p->units[0].unk2CB == 0) {
            p->animFields.unk404 = 1;
            AppendAnimField((char*)&p->animFields, 0x21, 0);
            fn_801A64F8((char*)p, (char*)&p->units[1], (char*)p);
            if ((signed char)p->units[0].unit.unk1A8[0] == 0) {
                skip = 1;
            } else if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
                skip = 1;
            } else {
                skip = 0;
            }
            if (skip != 0) {
                goto tail;
            }
        }
    }
    if (p->units[0].unk29C >= p->units[1].unk29C + 4
        && (p->unkCAC & 0x200) == 0
        && p->units[1].unk2CB == 0) {
        p->animFields.unk404 = 0;
        AppendAnimField((char*)&p->animFields, 0x20, 0);
        AppendAnimField((char*)&p->animFields, 0x23, 0);
        fn_801A64F8((char*)p, (char*)p, (char*)&p->units[1]);
        if ((signed char)p->units[0].unit.unk1A8[0] == 0) {
            skip = 1;
        } else if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
            skip = 1;
        } else {
            skip = 0;
        }
        if (skip != 0) {
            goto tail;
        }
    }
    if (p->units[1].unk29C >= p->units[0].unk29C + 4
        && p->units[0].unk2CB == 0) {
        p->animFields.unk404 = 1;
        AppendAnimField((char*)&p->animFields, 0x21, 0);
        AppendAnimField((char*)&p->animFields, 0x23, 0);
        fn_801A64F8((char*)p, (char*)&p->units[1], (char*)p);
    }
tail:
    if ((signed char)p->units[0].unit.unk1A8[0] == 0) {
        AppendAnimField((char*)&p->animFields, 0xb, 0);
        {
            p->units[1].unk280->unk228[2] += 1;
            p->units[1].unk280->unk228[1] += 1;
            p->units[1].unk280->unk234[0] = BMapState[0x10];
        }
    } else if ((signed char)p->units[1].unit.unk1A8[0] == 0) {
        AppendAnimField((char*)&p->animFields, 0x17, 0);
        {
            p->units[0].unk280->unk228[2] += 1;
            p->units[0].unk280->unk228[1] += 1;
            p->units[0].unk280->unk234[0] = BMapState[0x10];
        }
    }
}

