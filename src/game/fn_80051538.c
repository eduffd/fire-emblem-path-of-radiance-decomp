/* fn_80051538 (44B, .text 0x80051538-0x80051564) carved from
   game/btlanm_80050BCC.s. Word pass-through: copy the word at
   arg0+0 to a stack slot and hand its address to fn_80051564 (the
   tile-draw entry; it reads 4 bytes back out of the word at
   arg0+0 - lbz r27/r26/r25/r24 off the stack copy). Only r3 is
   set before the bl; the other call args are whatever the caller
   left behind. */

extern void fn_80051564(void*);

void fn_80051538(void* arg0) {
    unsigned int v = *(unsigned int*)arg0;

    fn_80051564(&v);
}