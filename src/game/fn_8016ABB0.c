/* fn_8016ABB0 (44B, .text 0x8016ABB0-0x8016ABDC) carved from
   game/monster_8016A8C4.s. String-offset thunk: ResolveMessageText(&lbl_80277BC0
   + 0x1ad), same shape as fn_8016A888 (0x196, monster_8016A834.s) and
   fn_8016AFC4 (0x20b, monster_8016AE7C_nearmiss.c). Address materialization
   straddles the LR save (lis r3; stw r0; addi r3; addi r3, 0x1ad). */

extern void ResolveMessageText(void*);

extern char lbl_80277BC0[];

void fn_8016ABB0(void) {
    ResolveMessageText(&lbl_80277BC0[0x1ad]);
}