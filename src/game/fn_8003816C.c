/* fn_8003816C.c - middle carve of game/btlanm_80037E88.s (row 625): fn_8003816C
   (128B, .text 0x8003816C-0x800381EC) with its TU-private 16B .sdata2 pool
   0x80368EC0-0x80368ED0 (0.5f + pad + 4330000080000000 dance magic) emitted by the
   compiler from the (float)int casts (row-599 law: TU-local, never unifies). Body
   carried AS-IS from bank /tmp/qw1m38128 v1.c (.text masked-EXACT 0/32 words). */

extern void fn_80050C50(void *, float, float);

void fn_8003816C(char *arg0, char arg1, char arg2) {
    char *p;

    arg0[0x19e] = arg1;
    arg0[0x19f] = arg2;
    p = *(char **)(arg0 + 0x194);
    if (p != 0) {
        p[0x19e] = arg1;
        p[0x19f] = arg2;
        fn_80050C50(p, (float)arg1 + 0.5f, (float)arg2 + 0.5f);
    }
}
