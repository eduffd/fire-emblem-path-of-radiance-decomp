/* Band of game/monster_8017762C.s: .text 0x8017838C-0x801783CC. */

extern int fn_8014D8DC(void*);

extern unsigned char lbl_80330708[];

int fn_8017838C(void) {
    unsigned char res = fn_8014D8DC(lbl_80330708);

    return res != 0 ? 0 : 2;
}
