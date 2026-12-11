/* fn_8016A8C4 (84B, .text 0x8016A8C4-0x8016A918) carved from
   game/monster_8016A8C4.s. State setter: the byte field lbl_802EF4C8[8]
   takes 0x80, then fn_8000C0C0(lbl_80293D8C) allocates, the second
   argument lands in obj->f50 (the first is unused - the DOL saves r4
   past it), fn_8000C070(obj, 5) inits, return 4. */

extern void* fn_8000C0C0(void*);
extern void fn_8000C070(void*, int);
extern unsigned char lbl_802EF4C8[0x18];
extern unsigned char lbl_80293D8C[];

int fn_8016A8C4(int unused, int arg1) {
    void* obj;

    lbl_802EF4C8[8] = 0x80;
    obj = fn_8000C0C0(lbl_80293D8C);
    *(int*)((char*)obj + 0x50) = arg1;
    fn_8000C070(obj, 5);
    return 4;
}