/* Band of game/monster_801A30C0.s: .text 0x801A3E24-0x801A3F14. */

extern unsigned char lbl_8027B368[];

extern void* fn_80019E04(void*);

int fn_801A3E24(void* arg0) {
    if (arg0 == fn_80019E04(lbl_8027B368 + 0x1e6)) {
        return 0xa;
    } else if (arg0 == fn_80019E04(lbl_8027B368 + 0x1ef)) {
        return 0x14;
    } else if (arg0 == fn_80019E04(lbl_8027B368 + 0x1fa)) {
        return 0x50;
    } else if (arg0 == fn_80019E04(lbl_8027B368 + 0x206)) {
        return 0xa;
    } else if (arg0 == fn_80019E04(lbl_8027B368 + 0x211)) {
        return 0xa;
    }
    return (arg0 == fn_80019E04(lbl_8027B368 + 0x21d)) ? 0x50 : 0;
}
