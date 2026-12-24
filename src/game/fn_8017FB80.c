/* game/fn_8017FB80.c: .text 0x8017FB80-0x8017FC00 (0x80, 1 fn). */

extern void* CreateProcChild(void* arg0, void* arg1);
extern void* CreateProcInstance(void* arg0, void* arg1);
extern void fn_801403F0(void* arg0);

extern unsigned char lbl_802955A8[];
extern unsigned char lbl_80295764[];

void* fn_8017FB80(void* arg0)
{
    void* obj;

    if (arg0 != 0) {
        obj = CreateProcChild(lbl_802955A8, arg0);
    } else {
        obj = CreateProcInstance(lbl_802955A8, arg0);
    }
    if (obj != 0) {
        fn_801403F0(obj);
        *(void**)((char*)obj + 0x40) = lbl_80295764;
        *(int*)((char*)obj + 0x44) = 0;
    }
    return obj;
}
