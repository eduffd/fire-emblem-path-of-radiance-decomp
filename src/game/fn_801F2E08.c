/* fn_801F2E08 (968B, .text 0x801F2E08-0x801F31D0) carved from
   game/monster_801F20F0_p3.s. Monster talk/anim state picker: reads the
   scene flags word lbl_80367240 (f4/f8/fC at +4/+8/+0xC), computes
   flags = f4 & (f8 ^ f4), and gates on bits 0x100/0x200 of it against
   fn_8008A59C() (bit 0 of the u16 at lbl_803674E0+0x32, u8-masked at
   every call site). The gate fails when bit 0x100 or bit 0x200 is set
   with fn_8008A59C() == 0 -> StartSoundEffect(str+0x11bd, 0x64),
   ProcJumpToLabel(arg0, 1), fn_8008A290(3, 0xb4). Otherwise an else-if
   chain on fC & 0x08000008 /
   fC & 0x04000004 (each && fn_8008A59C() == 0): the countdown arm walks
   p->fE down (wrapping to p->f29 - 1) matching the name table
   lbl_8029A9E8[fE * 2] through fn_80019E8C/fn_801E3570(lbl_80331FB8, .);
   the count-up arm walks p->fE up (clamping to 0 at p->f29) the same way.
   Both arms then run the pair of while loops (fE/3 - f2C <= 0 && f2C > 0
   decrement; fE/3 - f2C >= 7 && f2C < ceil(f29/3) - 8 increment, the ceil
   spelled as the static inline helper ceil3, whose if-form body gives
   mwcc the CR-branch pred the DOL uses) and the tail (fn_80057E6C of
   p->fDC/p->fE0,
   f16 = 0, f12/f14 from v = fE - f2C*3, StartSoundEffect(str+0x11cd, 0x64),
   ProcJumpToLabel(arg0, 3)). */

#include "game/fn_801F2E08.h"

extern unsigned char fn_8008A59C(void);
extern char* fn_80019E8C(char* str);
extern unsigned char fn_801E3570(char* arg0, char* arg1);
extern void StartSoundEffect(void* arg0, int arg1);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_8008A290(int arg0, int arg1);
extern void fn_80057E6C(void* arg0);

extern SceneFlags* lbl_80367240;
extern char lbl_8027F868[];
extern char lbl_80331FB8[];
extern char* lbl_8029A9E8[];

static inline int ceil3(unsigned char v) {
    int n;
    n = v / 3;
    if (v % 3 > 0) {
        n = n + 1;
    }
    return n;
}

void fn_801F2E08(MonsterProc* arg0) {
    SceneFlags* g;
    MonsterState* p;
    int flags;
    int fC;

    g = lbl_80367240;
    p = arg0->unk30;
    flags = g->unk04 & (g->unk08 ^ g->unk04);
    fC = g->unk0C;

    if (((flags & 0x100) != 0 && fn_8008A59C() == 0)
            || ((flags & 0x200) != 0 && fn_8008A59C() == 0)) {
        StartSoundEffect(lbl_8027F868 + 0x11bd, 0x64);
        ProcJumpToLabel(arg0, 1);
        fn_8008A290(3, 0xb4);
    } else {
        if ((fC & 0x08000008) != 0 && fn_8008A59C() == 0) {
            int v;

            do {
                p->unk0E = p->unk0E - 1;
                if (p->unk0E < 0) {
                    p->unk0E = p->unk29 - 1;
                }
            } while (p->unk11 == 1
                     && fn_801E3570(lbl_80331FB8,
                            fn_80019E8C(lbl_8029A9E8[p->unk0E * 2]))
                                == 0);
            while (p->unk0E / 3 - p->unk2C <= 0
                    && p->unk2C > 0) {
                p->unk2C -= 1;
            }
            while (p->unk0E / 3 - p->unk2C >= 7
                    && p->unk2C
                           < ceil3(p->unk29) - 8) {
                p->unk2C += 1;
            }
            fn_80057E6C(p->unkDC);
            v = p->unk0E - p->unk2C * 3;
            p->unk16 = 0;
            p->unk12 = (v % 3) * 0xa0 + 0x45;
            p->unk14 = (v / 3) * 0x1c + 0x9c;
            StartSoundEffect(lbl_8027F868 + 0x11cd, 0x64);
            ProcJumpToLabel(arg0, 3);
        } else if ((fC & 0x04000004) != 0 && fn_8008A59C() == 0) {
            int v;

            do {
                p->unk0E = p->unk0E + 1;
                if (p->unk0E >= p->unk29) {
                    p->unk0E = 0;
                }
            } while (p->unk11 == 1
                     && fn_801E3570(lbl_80331FB8,
                            fn_80019E8C(lbl_8029A9E8[p->unk0E * 2]))
                                == 0);
            while (p->unk0E / 3 - p->unk2C <= 0
                    && p->unk2C > 0) {
                p->unk2C -= 1;
            }
            while (p->unk0E / 3 - p->unk2C >= 7
                    && p->unk2C
                           < ceil3(p->unk29) - 8) {
                p->unk2C += 1;
            }
            fn_80057E6C(p->unkE0);
            v = p->unk0E - p->unk2C * 3;
            p->unk16 = 0;
            p->unk12 = (v % 3) * 0xa0 + 0x45;
            p->unk14 = (v / 3) * 0x1c + 0x9c;
            StartSoundEffect(lbl_8027F868 + 0x11cd, 0x64);
            ProcJumpToLabel(arg0, 3);
        }
    }
}