/* Band of game/monster_800AD24C.s: .text 0x800AD554-0x800AE0D4. */
#include "game/monster_800AD24C.h"

extern void fn_8002F728(void*);
extern void fn_80015320(int, void*);
extern unsigned char fn_80104628(void*, int);
extern void fn_8010455C(void*, int);
extern void fn_8002F6E8(void*, unsigned char, unsigned char, unsigned char,
                        int);
extern void* fn_8000CAA0(void*, void*);
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8028D028[];
extern Unit lbl_802B14E4[0x9F];

s32 fn_800ADA4C(register s32 arg0) {
    u8 local[0xC];
    register s32 i;
    register Unit* unit;

    fn_8002F728(&lbl_802EF4E0);
    fn_80015320(0, &local);
    for (i = 1; i <= 0x9F; i++) {
        unit = (u8)i ? &lbl_802B14E4[(u8)i - 1] : 0;
        if (unit->unk188 != 0) {
            if (local[unit->unk190->unk8] != 0) {
                if (fn_80104628(&unit->unk1A4, 0) != 0) {
                    if ((unit->unk1A0 & 0x10000DC) == 0) {
                        fn_8002F6E8(&lbl_802EF4E0, unit->unk19E, unit->unk19F,
                                    unit->unk198, 0);
                    } else {
                        fn_8010455C(&unit->unk1A4, 0);
                    }
                }
            }
        }
    }
    if (*(u32*)lbl_802EF4E0 == 0) {
        return 0;
    }
    fn_8000CAA0(&lbl_8028D028, (void*)arg0);
    return 1;
}
