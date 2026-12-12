/* Band of game/monster_801FCC68.s: .text 0x801FDA08-0x801FDA70 (FIED-21
   Wave 1, lane fied21-w5). Two single-call functions, natural C,
   first-spelling EXACT: fn_801FDA08 (56B) passes &lbl_80368418 - the
   landed fn_801FCC44/fn_801FDE64/fn_801FC95C scalar-extern form, which
   assembles to li r3, lbl_80368418@sda21 (one R_PPC_EMB_SDA21, the linker
   fills the _SDA_BASE_ offset) - then fn_800C426C(*(arg0+0x30)); fn_801FDA40
   (48B) is the same li form into fn_8006EEFC with &lbl_80281EC8[0x13]. */

extern void *lbl_80368418;
extern void fn_8006EDA0(void *arg0);
extern void fn_800C426C(void* arg0);
extern void fn_8006EEFC(void* arg0, char* arg1);
extern char lbl_80281EC8[];

void fn_801FDA08(void* arg0) {
    fn_8006EDA0(&lbl_80368418);
    fn_800C426C(*(void**)((char*)arg0 + 0x30));
}

void fn_801FDA40(void) {
    fn_8006EEFC(&lbl_80368418, lbl_80281EC8 + 0x13);
}
