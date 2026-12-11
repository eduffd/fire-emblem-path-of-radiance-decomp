/* fn_8016A984 (80B, .text 0x8016A984-0x8016A9D4) carved from
   game/monster_8016A8C4.s. Mode query: the u8 result of
   fn_80166D8C(lbl_80330D68) nonzero -> return 0x40; else allocate via
   fn_8000C0C0(lbl_80293D8C), init with fn_8000C070(obj, 0xc), return 8. */

extern unsigned char fn_80166D8C(void*);
extern void* fn_8000C0C0(void*);
extern void fn_8000C070(void*, int);
extern char lbl_80330D68[];
extern unsigned char lbl_80293D8C[];

int fn_8016A984(void) {
    if (fn_80166D8C(lbl_80330D68) != 0) {
        return 0x40;
    }
    fn_8000C070(fn_8000C0C0(lbl_80293D8C), 0xc);
    return 0x8;
}