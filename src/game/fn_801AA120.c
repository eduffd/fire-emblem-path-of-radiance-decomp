/* fn_801AA120 (44B, .text 0x801AA120-0x801AA14C) carved from
   game/monster_801AA03C.s. Trivial forwarder: fn_8000CAA0(&lbl_802973C8,
   arg0); same shape as the landed fn_8013B120 forwarder (row 1898). */

extern void fn_8000CAA0(void*, void*);
extern char lbl_802973C8[];

void fn_801AA120(void* arg0) {
    fn_8000CAA0(&lbl_802973C8, arg0);
}