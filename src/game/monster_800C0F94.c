/* monster_800C0F94 (124B, .text 0x800C0F94-0x800C1010) carved out of
   game/monster_800C0CDC.s: two DestroyProcInstances resets then a 3-iteration
   zeroing loop. The DOL stores 0 to each element TWICE per iteration
   (0x800C0FDC right after the call, 0x800C0FE8 tail-duplicated past the
   cmpwi) - the source's redundant second store is what reproduces the
   split schedule: storeA holds before the counter bump, storeB sinks
   past the comparison (measured: a single store schedules i++ ahead of
   the store and emits no tail copy). */
extern void DestroyProcInstances(void *);
extern int HeapFree(int);
extern char lbl_8028D588[0x30];
extern char lbl_8028D560[0x28];
extern int lbl_80320030[4];

void fn_800C0F94(void) {
    int i;

    DestroyProcInstances(lbl_8028D588);
    DestroyProcInstances(lbl_8028D560);
    for (i = 0; i < 3; i++) {
        HeapFree(lbl_80320030[i]);
        lbl_80320030[i] = 0;
        lbl_80320030[i] = 0;
    }
}