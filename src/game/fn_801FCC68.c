/* fn_801FCC68 (56B, .text 0x801FCC68-0x801FCCA0) carved from
   game/monster_801FCC68.s (FIED-21 Wave 1, lane fied21-w5). Lookup-then-
   conditional-call wrapper, natural C, first-spelling EXACT:
   CreateProcInstance(&lbl_8029B574, arg0) guarded by cmplwi/beq into fn_801FCCA0
   with the result. */

extern char lbl_8029B574[];
extern void* CreateProcInstance(char* arg0, void* arg1);
extern void fn_801FCCA0(void* arg0);

void fn_801FCC68(void* arg0) {
    void* r;

    r = CreateProcInstance(lbl_8029B574, arg0);
    if (r != 0) {
        fn_801FCCA0(r);
    }
}

