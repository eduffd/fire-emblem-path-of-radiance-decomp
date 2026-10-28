/* Band of game/monster_800B49D0.s: .text 0x800B6A30-0x800B6AA8. */

extern void fn_80025680(void* arg0, int arg1);
extern void fn_80025690(void* arg0, int arg1);

extern void* lbl_80367240;
extern unsigned int lbl_80367110;

int fn_800B6A30(void) {
    return 0;
}

int fn_800B6A38(void) {
    fn_80025680(lbl_80367240, 0x1f70);
    lbl_80367110 &= ~0x2000;
    return 1;
}

int fn_800B6A70(void) {
    fn_80025690(lbl_80367240, 0x1f70);
    lbl_80367110 |= 0x2000;
    return 1;
}
