/* Band of game/monster_800AD24C.s: .text 0x800B4794-0x800B47F0. */

extern void HeapFree(void* arg0);
extern void HeapAllocWrapper(void* arg0, void* arg1, int arg2);

extern unsigned char lbl_80367810;
extern unsigned char lbl_8026EB70[];

void fn_800B4794(void) {
    lbl_80367810 = 0;
}

void fn_800B47A0(void* arg0) {
    HeapFree(arg0);
}

void fn_800B47C0(void* arg0) {
    HeapAllocWrapper(arg0, lbl_8026EB70 + 0x2E, 0);
}
