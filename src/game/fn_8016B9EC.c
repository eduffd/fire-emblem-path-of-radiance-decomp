/* fn_8016B9EC (112B, .text 0x8016B9EC-0x8016BA5C) carved from
   game/monster_8016B60C.s. Guarded init: the band idiom
   fn_8005C6A0(&lbl_80277EA0[0x78]) & 0x2000 inline in the if (the
   801F20A8_band.c shape; rlwinm. MB=ME=18, position 18 = value
   0x2000 per the row-1962 law). The two 0x78 call args are the
   row-868 two-name lever (rows 837/935/950): site-1 lbl_80277EA0
   + 0x78, site-2 (fn_8006EEFC arg) alt_80277EA0 + 0x78 where
   alt_80277EA0 is a second global at .rodata:0x80277EA0 (.sym in
   game/data_80267B60_rodata.s) - GVN cannot merge distinct
   symbols, so the DOL's re-materialization stands instead of the
   r31 CSE + r30 self shunt (+4B) the single-name spelling draws.
   v1-v5 burned: int-v temp, inline test, mixed index/arith forms,
   and a char* self temp all mis-schedule or fold (the indexed
   &lbl[0x78] folds base+offset into one addi; pointer-arith keeps
   the DOL's two-addi chain) - v6 EXACT is arg0 used DIRECTLY: its
   liveness-forced early save frees r3 for the guard's base-addi
   chain exactly where the DOL schedules it. Body: fn_8006EEFC
   (arg0+0x38, desc), then the fn_801B91D8.c shape
   fn_80059208(fn_8016E0E4, arg0) stored as the int at 0x60, then
   ProcClearCallback(arg0). fn_8016C168 is the twin that passes
   fn_8016E1B4 and adds StartSoundEffect(lbl_80277EA0 + 0xD2, 0x64). */

extern int fn_8005C6A0(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern int fn_80059208(void (*)(void*), void*);
extern void ProcClearCallback(void*);
extern char lbl_80277EA0[];
extern char alt_80277EA0[];
extern void fn_8016E0E4(void*);

void fn_8016B9EC(void* arg0) {
    if (fn_8005C6A0(lbl_80277EA0 + 0x78) & 0x2000) {
        fn_8006EEFC((char*)arg0 + 0x38, alt_80277EA0 + 0x78);
        *(int*)((char*)arg0 + 0x60) = fn_80059208(fn_8016E0E4, arg0);
        ProcClearCallback(arg0);
    }
}