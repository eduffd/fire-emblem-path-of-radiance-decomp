/* fn_80164CAC (120B, .text 0x80164CAC-0x80164D24) carved from
   game/monster_80164BF0.s. First-empty-slot scan in [4,8): returns the
   index of the first zero slot or -1 at exhaustion. The row-2033
   register-allocation wall (3 callee-saved + 32B frame vs the DOL's
   r30/r31 + 16B) falls to the minimal body: a single signed-char
   counter (extsb promotions everywhere) + this, no other long-lived
   locals (qwen1aa, 1 variant). */
extern void *GetItemSlotByIndex(char *, int);

short fn_80164CAC(void *arg0) {
    signed char i = 4;
    for (; i < 8; i++) {
        if (*(unsigned int *)GetItemSlotByIndex(*(char **)((char *)arg0 + 0x58), i) == 0) break;
    }
    return i >= 8 ? -1 : i;
}