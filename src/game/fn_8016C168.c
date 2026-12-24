/* fn_8016C168 (132B, .text 0x8016C168-0x8016C1EC) carved from
   game/monster_8016B60C.s. Twin of fn_8016B9EC with two deltas:
   the callback is fn_8016E1B4, and StartSoundEffect(lbl_80277EA0 +
   0xD2, 0x64) runs between the 0x60 store and ProcClearCallback (the
   DOL re-materialises the lbl base for it with a fresh lis r4,
   scheduled across the stw). Same spelling rules as fn_8016B9EC:
   row-868 two-name lever on the 0x78 pair (site-1 lbl_, site-2
   alt_ - GVN cannot merge distinct symbols, so both 0x78 chains
   re-materialise instead of the r31 CSE + r30 shunt), pointer-arith
   form (the indexed &lbl[0x78] folds the base+offset differently),
   and arg0 used directly - the liveness-forced early save frees r3
   for the guard's base-addi chain exactly as the DOL schedules it. */

extern int fn_8005C6A0(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern int fn_80059208(void (*)(void*), void*);
extern void StartSoundEffect(void*, int);
extern void ProcClearCallback(void*);
extern char lbl_80277EA0[];
extern char alt_80277EA0[];
extern void fn_8016E1B4(void*);

void fn_8016C168(void* arg0) {
    if (fn_8005C6A0(lbl_80277EA0 + 0x78) & 0x2000) {
        fn_8006EEFC((char*)arg0 + 0x38, alt_80277EA0 + 0x78);
        *(int*)((char*)arg0 + 0x60) = fn_80059208(fn_8016E1B4, arg0);
        StartSoundEffect(lbl_80277EA0 + 0xD2, 0x64);
        ProcClearCallback(arg0);
    }
}