/* Carve of game/monster_801D2FDC.s: .text 0x801D322C-0x801D3288. */

extern char lbl_802999D0[0xA8];
extern void* CreateProcChild(void*, void*);
extern void fn_801403F0(void*);

void* fn_801D322C(void* arg0)
{
    void* result;

    if ((result = CreateProcChild(lbl_802999D0, arg0))) {
        fn_801403F0(result);
        *(int*)((char*)result + 0x40) = 0;
        *(int*)((char*)result + 0x48) = 0;
        *(int*)((char*)result + 0x4C) = 0;
        *(int*)((char*)result + 0x50) = 0;
        *(int*)((char*)result + 0x4C) = 0;
    }
    return result;
}
