/* fn_801AA14C (44B, .text 0x801AA14C-0x801AA178) carved from
   game/monster_801AA03C.s. Flag clear: self->0x30 &= 0xfe. The DOL's
   rlwinm r0,r0,0,24,30 is MSB-first field numbering: it keeps value
   bits 1-7 and clears bit 0 - the same flag bit fn_801AA178 sets with
   ori 1. v1's &= 0x7f selected clrlwi 25 (the wrong bit); &= 0xfe is
   not a low-bits mask, so mwcc emits the rlwinm. */

extern void fn_800A7EC4(void*);

void fn_801AA14C(void* self) {
    *(unsigned char*)((char*)self + 0x30) &= 0xfe;
    fn_800A7EC4(self);
}