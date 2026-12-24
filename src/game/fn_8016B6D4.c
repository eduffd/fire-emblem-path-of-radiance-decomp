/* fn_8016B6D4 (44B, .text 0x8016B6D4-0x8016B700) carved from
   game/monster_8016B60C.s. Two-arg forwarder: CreateProcInstance
   (lbl_80294514, arg0) - the .data descriptor goes in r3, the
   incoming pointer in r4 (mr r4, r3); return unused. */

extern void* CreateProcInstance(void*, void*);
extern char lbl_80294514[];

void fn_8016B6D4(void* arg0) {
    CreateProcInstance(lbl_80294514, arg0);
}