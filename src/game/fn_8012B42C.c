/* fn_8012B42C (44B, .text 0x8012B42C-0x8012B458) carved from
   game/monster_8012B3C0.s. Tail forwarder: CreateProcInstance over the
   lbl_80290A40 table with the incoming self as the second arg (r4
   rides mr r4,r3 ahead of the frame store), the call result returns
   in r3 untouched. */

extern void* CreateProcInstance(void*, void*);
extern unsigned char lbl_80290A40[];

void* fn_8012B42C(void* self) {
    return CreateProcInstance(lbl_80290A40, self);
}