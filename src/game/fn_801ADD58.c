/* fn_801ADD58 (52B, .text 0x801ADD58-0x801ADD8C) carved from
   game/monster_801AA03C.s. GXSetScissor forwarder: the four lha loads
   at offsets 0/2/4/6 are p[0..3] of a short* (v1's p[0,2,4,6] doubled
   the stride); arg0 unused. */

extern void GXSetScissor(int, int, int, int);

void fn_801ADD58(void* arg0, short* p) {
    GXSetScissor(p[0], p[1], p[2], p[3]);
}