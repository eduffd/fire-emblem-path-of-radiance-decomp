/* Band of game/monster_801A30C0.s: .text 0x801A3B08-0x801A3B40. */

extern unsigned char lbl_802EF4E0[0x7D8];

extern void fn_8002AD04(void);

int fn_801A3B08(void) {
    fn_8002AD04();
    return *(int*)lbl_802EF4E0 != 0;
}
