/* fn_8013AA60 (84B, .text 0x8013AA60-0x8013AAB4) carved from
   game/monster_80138AC0.s. Same shape as the landed fn_80134BD0
   (game/fn_80134BD0.c): fn_8008AB7C(arg1 + (arg3 >> 1), arg2 + (arg4 >> 1),
   arg3, 0x18, 0x19, 0x4C, arg5) - the 0x17 constant of fn_80134BD0 is 0x18
   here; the extsh/srawi/add schedule and the 7th-arg mr r9,r8 move match
   the precedent word for word. */

extern void fn_8008AB7C(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);

void fn_8013AA60(int arg0, short arg1, short arg2, short arg3, short arg4, int arg5) {
    fn_8008AB7C(arg1 + (arg3 >> 1), arg2 + (arg4 >> 1), arg3, 0x18, 0x19, 0x4C, arg5);
}