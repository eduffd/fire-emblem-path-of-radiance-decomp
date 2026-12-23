/* fn_8016B700 (48B, .text 0x8016B700-0x8016B730) carved from
   game/monster_8016B60C.s. Nested-call shape of the fn_800B6F10.c
   band precedent: the no-arg singleton getter fn_800C0658 (it
   overwrites r3 with lbl_8028D4F8 itself, so the incoming r3 is
   dead) feeds CreateProcChild(lbl_80294550, result); return unused. */

extern void* fn_800C0658(void);
extern void CreateProcChild(void*, void*);
extern char lbl_80294550[];

void fn_8016B700(void) {
    CreateProcChild(lbl_80294550, fn_800C0658());
}