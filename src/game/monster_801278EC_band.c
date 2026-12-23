/* One-function band of game/monster_801270A4.s: .text 0x801278EC-0x80127918. */

extern void DestroyProcInstances(void*);

extern unsigned char lbl_802904AC[0x14];

int fn_801278EC(void) {
    DestroyProcInstances(lbl_802904AC);
    return 1;
}