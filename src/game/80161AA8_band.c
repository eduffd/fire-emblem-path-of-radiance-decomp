/* fn_80161AA8 (240B, .text 0x80161AA8-0x80161B98) from game/monster_8015BAA8.s.
   Dance pilot for the row-1473 home lbl_8036A868: the four (float)short casts
   lower to the xoris-0x8000 dance against a TU-private 4330000080000000 pool
   literal; the grant path (spend data_8036A868.c, this TU takes .sdata2
   0x8036A868-0x8036A870) needs the sibling .s readers' label kept alive. */

extern void fn_8000A258(void);
extern void fn_8000A174(int, int);
extern void fn_8000A248(void);
extern void fn_80007898(int);
extern void fn_80007790(float, float, float, float);
extern void fn_80007668(void*);
extern void fn_80007884(void);

extern const float lbl_8036A870;

void fn_80161AA8(short p1, short p2, short p3, short p4, int p5, void* p6) {
    int tmp;

    fn_8000A258();
    fn_8000A174(0, (p5 | 2) & 0xFFFF);
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(lbl_8036A870 + (float)p1, lbl_8036A870 + (float)p2,
                lbl_8036A870 + (float)p3, lbl_8036A870 + (float)p4);
    tmp = *(int*)p6;
    fn_80007668(&tmp);
    fn_80007884();
}
