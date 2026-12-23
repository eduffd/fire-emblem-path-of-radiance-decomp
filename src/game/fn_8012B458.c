/* fn_8012B458 (48B, .text 0x8012B458-0x8012B488) carved from
   game/monster_8012B3C0.s. Guarded call: the sda21 flag word
   lbl_80367110 bit 0 (clrlwi. 31 - the row-1909 & 1 idiom) gates
   DestroyProcInstance over self->0x18. */

extern int lbl_80367110;
extern void DestroyProcInstance(void*);

void fn_8012B458(void* self) {
    if (lbl_80367110 & 1) {
        DestroyProcInstance(*(void**)((char*)self + 0x18));
    }
}