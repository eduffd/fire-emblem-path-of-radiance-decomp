/* Band of game/monster_801A30C0.s: .text 0x801A32C0-0x801A32F8. */

extern unsigned char lbl_802EF4E0[0x7D8];

extern void fn_8002A8CC(void);

int fn_801A32C0(void) {
    fn_8002A8CC();
    return *(int*)lbl_802EF4E0 != 0;
}
