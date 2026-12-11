/* fn_8013B120 (52B, .text 0x8013B120-0x8013B154) carved from
   game/monster_80138AC0.s. Trivial forwarder: fn_80059C2C(0, 0, 0x260,
   0x1c0, 0) - same spelling as the landed fn_801D2E9C
   (game/monster_801D2C30_mid.c). */

extern void fn_80059C2C(void* arg0, void* arg1, int arg2, int arg3, int arg4);

void fn_8013B120(void) {
    fn_80059C2C(0, 0, 0x260, 0x1c0, 0);
}