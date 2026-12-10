/* fn_801AAD74 (48B, .text 0x801AAD74-0x801AADA4) carved from
   game/monster_801AA03C.s. Single-case switch on *(short*)(self+0x32):
   case 0 calls fn_801AA228(self). The switch spelling reproduces the
   DOL's dead if/else layout (beq->then, b->over, then-block between);
   a plain if selected bne-over and came out 44B vs 48B. */

extern void fn_801AA228(void*);

void fn_801AAD74(void* self) {
    switch (*(short*)((char*)self + 0x32)) {
    case 0:
        fn_801AA228(self);
        break;
    }
}