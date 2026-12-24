/* fn_80074758 (84B, .text 0x80074758-0x800747AC) carved from
   game/gutil_8007437C.s. Guard on a3's byte at 0x39: when set, return 0x10;
   otherwise copy a3's byte at 0x3a into the BMapMenuState slot at 0xa and
   hand lbl_80311FF4 plus a2 to BuildMenuItems, returning 4. a1 is unused. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_80311FF4[];

extern void BuildMenuItems(void*, void*, int);

int fn_80074758(void* a1, void* a2, unsigned char* a3) {
    if (a3[0x39] != 0) {
        return 0x10;
    }
    BMapMenuState[0xa] = a3[0x3a];
    BuildMenuItems(lbl_80311FF4, a2, 0);
    return 0x4;
}