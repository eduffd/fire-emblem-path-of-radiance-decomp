/* fn_8016A918 (108B, .text 0x8016A918-0x8016A984) carved from
   game/monster_8016A8C4.s. Null-checked field setter: obj->f4 takes
   lbl_802941E4, then two redundant obj!=0 retests (the DOL keeps the
   dead beq pairs - each beq skips the remaining stores to .L_8016A95C)
   carry lbl_80291F60 and lbl_802920E0, and n > 0 (extsh.) calls
   fn_800C428C(obj); obj is returned on every path. */

extern void fn_800C428C(void* arg0);
extern unsigned char lbl_802941E4[];
extern unsigned char lbl_80291F60[];
extern unsigned char lbl_802920E0[];

void* fn_8016A918(void* obj, short n) {
    if (obj != 0) {
        *(void**)((char*)obj + 0x4) = &lbl_802941E4;
        if (obj != 0) {
            *(void**)((char*)obj + 0x4) = &lbl_80291F60;
            if (obj != 0) {
                *(void**)((char*)obj + 0x4) = &lbl_802920E0;
            }
        }
        if (n > 0) {
            fn_800C428C(obj);
        }
    }
    return obj;
}