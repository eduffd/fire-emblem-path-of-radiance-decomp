/* fn_8016B730 (44B, .text 0x8016B730-0x8016B75C) carved from
   game/monster_8016B60C.s. Two-arg forwarder twin of fn_8016B6D4
   on the other callee: CreateProcChild(lbl_80294460, arg0); return
   unused. */

extern void CreateProcChild(void*, void*);
extern char lbl_80294460[];

void fn_8016B730(void* arg0) {
    CreateProcChild(lbl_80294460, arg0);
}