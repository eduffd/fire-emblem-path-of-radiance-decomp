/* fn_800AE0D4 (296B, .text 0x800AE0D4-0x800AE1FC) from game/monster_800AD24C.s.
 * Recipes: DECISIONS rows 1300/1317/1349. */

typedef struct UnitRef {
    unsigned char pad0[8];
    unsigned char unk8;
} UnitRef;

typedef struct Unit {
    unsigned char pad00[0x188];
    unsigned int unk188;
    unsigned char pad18C[4];
    UnitRef* unk190;
    unsigned char pad194[4];
    unsigned char unk198;
    unsigned char pad199[5];
    unsigned char unk19E;
    unsigned char unk19F;
    unsigned int unk1A0;
    unsigned short unk1A4;
    unsigned char pad1A6[0xDA];
} Unit;

extern Unit lbl_802B14E4[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8028CF68[];

extern void fn_8002F728(void* arg0);
extern void BuildPhaseForceMask(int arg0, void* arg1);
extern unsigned char fn_8001F4CC(void* arg0, unsigned char arg1, unsigned char arg2);
extern unsigned char fn_8003BF5C(void* arg0);
extern void fn_8002F6E8(void* arg0, unsigned char arg1, unsigned char arg2,
                        unsigned char arg3, int arg4);
extern void CreateProcChild(void* arg0, void* arg1);

int fn_800AE0D4(void* arg0) {
    unsigned char buf[8];
    unsigned char bufx[4];
    Unit* unit;
    int i;
    fn_8002F728(lbl_802EF4E0);
    BuildPhaseForceMask(0, buf);
    for (i = 1; i <= 0x9F; i++) {
        unit = ((unsigned char)i != 0) ? &lbl_802B14E4[(unsigned char)i - 1] : (Unit*)0;
        if (unit->unk188 == 0) {
            continue;
        }
        if (buf[unit->unk190->unk8] == 0) {
            continue;
        }
        if ((unit->unk1A0 & 4) != 0) {
            continue;
        }
        if ((unsigned char)fn_8001F4CC(lbl_802CA518, unit->unk19E, unit->unk19F) == 0) {
            continue;
        }
        if ((unsigned char)fn_8003BF5C(unit) == 0) {
            continue;
        }
        fn_8002F6E8(lbl_802EF4E0, unit->unk19E, unit->unk19F, unit->unk198, 0);
    }
    if (*(int*)lbl_802EF4E0 != 0) {
        CreateProcChild(lbl_8028CF68, arg0);
        return 1;
    }
    return 0;
}
