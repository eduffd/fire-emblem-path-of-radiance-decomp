/* Band of game/monster_801F1EC4.s: .text 0x801F20A8-0x801F20F0. */

extern int fn_8005C6A0(void* arg0);
extern void ProcClearCallback(void* arg0);
extern char lbl_8027F730[];

void fn_801F20A8(void* arg0) {
    if (fn_8005C6A0(lbl_8027F730 + 0xe1) & 0x2000) {
        ProcClearCallback(arg0);
    }
}
