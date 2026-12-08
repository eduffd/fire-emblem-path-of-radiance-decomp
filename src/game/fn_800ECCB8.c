/* fn_800ECCB8 (44B, .text 0x800ECCB8-0x800ECCE4) from game/monster_800EC2E0.s. */

extern void fn_800DC454(void* arg0);
extern void* lbl_803678C0;

int fn_800ECCB8(void) {
    fn_800DC454(*(void**)((char*)lbl_803678C0 + 0x478));
    return 0;
}