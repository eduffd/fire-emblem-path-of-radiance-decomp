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

extern unsigned char fn_8008A59C(void);
extern char* fn_80019E8C(char* str);
extern unsigned char fn_801E3570(char* arg0, char* arg1);
extern void StartSoundEffect(void* arg0, int arg1);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_8008A290(int arg0, int arg1);
extern void fn_80057E6C(void* arg0);

extern void* lbl_80367240;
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

void fn_801F2E08(void* arg0) {
    void* g;
    char* p;
    int flags;
    int fC;

    g = lbl_80367240;
    p = *(char**)((char*)arg0 + 0x30);
    flags = *(int*)((char*)g + 4) & (*(int*)((char*)g + 8) ^ *(int*)((char*)g + 4));
    fC = *(int*)((char*)g + 0xC);

    if (((flags & 0x100) != 0 && fn_8008A59C() == 0)
            || ((flags & 0x200) != 0 && fn_8008A59C() == 0)) {
        StartSoundEffect(lbl_8027F868 + 0x11bd, 0x64);
        ProcJumpToLabel(arg0, 1);
        fn_8008A290(3, 0xb4);
    } else {
        if ((fC & 0x08000008) != 0 && fn_8008A59C() == 0) {
            int v;

            do {
                *(short*)(p + 0xe) = *(short*)(p + 0xe) - 1;
                if (*(short*)(p + 0xe) < 0) {
                    *(short*)(p + 0xe) = *(unsigned char*)(p + 0x29) - 1;
                }
            } while (*(unsigned char*)(p + 0x11) == 1
                     && fn_801E3570(lbl_80331FB8,
                            fn_80019E8C(lbl_8029A9E8[*(short*)(p + 0xe) * 2]))
                                == 0);
            while (*(short*)(p + 0xe) / 3 - *(short*)(p + 0x2c) <= 0
                    && *(short*)(p + 0x2c) > 0) {
                *(short*)(p + 0x2c) -= 1;
            }
            while (*(short*)(p + 0xe) / 3 - *(short*)(p + 0x2c) >= 7
                    && *(short*)(p + 0x2c)
                           < ceil3(*(unsigned char*)(p + 0x29)) - 8) {
                *(short*)(p + 0x2c) += 1;
            }
            fn_80057E6C(*(void**)(p + 0xdc));
            v = *(short*)(p + 0xe) - *(short*)(p + 0x2c) * 3;
            *(short*)(p + 0x16) = 0;
            *(short*)(p + 0x12) = (v % 3) * 0xa0 + 0x45;
            *(short*)(p + 0x14) = (v / 3) * 0x1c + 0x9c;
            StartSoundEffect(lbl_8027F868 + 0x11cd, 0x64);
            ProcJumpToLabel(arg0, 3);
        } else if ((fC & 0x04000004) != 0 && fn_8008A59C() == 0) {
            int v;

            do {
                *(short*)(p + 0xe) = *(short*)(p + 0xe) + 1;
                if (*(short*)(p + 0xe) >= *(unsigned char*)(p + 0x29)) {
                    *(short*)(p + 0xe) = 0;
                }
            } while (*(unsigned char*)(p + 0x11) == 1
                     && fn_801E3570(lbl_80331FB8,
                            fn_80019E8C(lbl_8029A9E8[*(short*)(p + 0xe) * 2]))
                                == 0);
            while (*(short*)(p + 0xe) / 3 - *(short*)(p + 0x2c) <= 0
                    && *(short*)(p + 0x2c) > 0) {
                *(short*)(p + 0x2c) -= 1;
            }
            while (*(short*)(p + 0xe) / 3 - *(short*)(p + 0x2c) >= 7
                    && *(short*)(p + 0x2c)
                           < ceil3(*(unsigned char*)(p + 0x29)) - 8) {
                *(short*)(p + 0x2c) += 1;
            }
            fn_80057E6C(*(void**)(p + 0xe0));
            v = *(short*)(p + 0xe) - *(short*)(p + 0x2c) * 3;
            *(short*)(p + 0x16) = 0;
            *(short*)(p + 0x12) = (v % 3) * 0xa0 + 0x45;
            *(short*)(p + 0x14) = (v / 3) * 0x1c + 0x9c;
            StartSoundEffect(lbl_8027F868 + 0x11cd, 0x64);
            ProcJumpToLabel(arg0, 3);
        }
    }
}