/* fn_801207BC (28B, .text 0x801207BC-0x801207D8) from game/monster_8011BD34.s. */

extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;

void fn_801207BC(void) {
    lbl_80367A58 = lbl_80367A58 & ~0x4;
    lbl_80367110 = lbl_80367110 | 0x2;
}
