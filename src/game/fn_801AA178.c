/* fn_801AA178 (56B, .text 0x801AA178-0x801AA1B0) carved from
   game/monster_801AA03C.s. Flag set: self->0x30 |= 1 (ori), then
   fn_8000BD98(&lbl_8027B838[0x2bd]) - the string-table pointer
   spelling of the landed 80073394_band.c. */

extern void fn_8000BD98(void*);
extern char lbl_8027B838[];

void fn_801AA178(void* self) {
    *(unsigned char*)((char*)self + 0x30) |= 1;
    fn_8000BD98(&lbl_8027B838[0x2bd]);
}