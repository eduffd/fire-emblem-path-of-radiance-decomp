/* One-function band of game/monster_801270A4.s: .text 0x801279D4-0x80127A00. */

extern void fn_8014D55C(void*);

extern unsigned char BMapState[0x578];

int fn_801279D4(void) {
    fn_8014D55C(BMapState);
    return 1;
}