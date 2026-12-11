/* fn_8016ABB0 (44B, .text 0x8016ABB0-0x8016ABDC) carved from
   game/monster_8016A8C4.s. Single-call thunk: fn_8000E0E4 of
   lbl_80277BC0 + 0x1ad, result discarded. */

extern void fn_8000E0E4(void*);
extern char lbl_80277BC0[];

void fn_8016ABB0(void) {
    fn_8000E0E4(lbl_80277BC0 + 0x1ad);
}