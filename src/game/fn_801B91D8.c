/* fn_801B91D8 of game/monster_801B87E8.s: .text 0x801B91D8-0x801B9254.
   alt_8027C5E8 is the row-868 two-name lever (rows 935/950): a second global
   name at 0x8027C5E8 defined by .sym in game/data_80267B60_rodata.s, so the
   two &base[0x9c] call args cannot GVN-merge. */

extern char lbl_8027C5E8[];
extern char alt_8027C5E8[];

extern int fn_8005C6A0(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern int fn_80059208(void (*)(void*), void*);
extern void ProcClearCallback(void* arg0);

extern void fn_801B8B94(void*);

void fn_801B91D8(void* arg0) {
    void* ptr;

    ptr = *(void**)((char*)arg0 + 0x30);
    if (fn_8005C6A0(&lbl_8027C5E8[0x9c]) & 0x2000) {
        fn_8006EEFC((char*)ptr + 8, &alt_8027C5E8[0x9c]);
        *(int*)((char*)arg0 + 0x34) = fn_80059208(fn_801B8B94, arg0);
        ProcClearCallback(arg0);
    }
}
