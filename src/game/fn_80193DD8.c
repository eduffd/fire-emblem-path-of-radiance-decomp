/* fn_80193DD8 (128B, .text 0x80193DD8-0x80193E58) carved from
   game/monster_80193DD8.s (single-block tail of the monster_801912C0 re-
   split; claim renamed .s->.c per the slice refusal). NULL arg0 selects
   CreateProcInstance, non-NULL CreateProcChild, both over lbl_802965C0; a non-NULL
   result gets fn_801403F0, field 0x40 zeroed, field 0x44 = &lbl_80296674,
   and is returned. */

extern void* CreateProcChild(void*, void*);
extern void* CreateProcInstance(void*, void*);
extern void fn_801403F0(void*);

extern unsigned char lbl_802965C0[];
extern unsigned char lbl_80296674[];

void* fn_80193DD8(void* arg0) {
    void* result;

    if (arg0 != 0) {
        result = CreateProcChild(lbl_802965C0, arg0);
    } else {
        result = CreateProcInstance(lbl_802965C0, arg0);
    }
    if (result != 0) {
        fn_801403F0(result);
        *(int*)((char*)result + 0x40) = 0;
        *(int*)((char*)result + 0x44) = (int)lbl_80296674;
    }
    return result;
}