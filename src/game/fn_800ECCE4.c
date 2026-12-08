/* fn_800ECCE4 (60B, .text 0x800ECCE4-0x800ECD20) from game/monster_800EC2E0.s. */

extern void* fn_800DC3B0(void* arg0);
extern void fn_800DC494(void* arg0, void* arg1);
extern void* lbl_803678C0;

int fn_800ECCE4(void) {
    fn_800DC494(*(void**)((char*)lbl_803678C0 + 0x478),
                fn_800DC3B0(*(void**)((char*)lbl_803678C0 + 0x478)));
    return 0;
}