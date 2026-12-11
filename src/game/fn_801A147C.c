/* fn_801A147C (92B, .text 0x801A147C-0x801A14D8) carved from
   game/monster_801A06EC.s. Two signed-char out-param reader:
   fn_80106F68(arg0, &x, &y) fills the stack slots (first declared
   lands higher per the builder-slot law: x@+9, y@+8), then
   *arg1 = extsb(stack[9]) = x and *arg2 = extsb(stack[8]) = y;
   returns the constant 0 (li r3, 0 hoisted after the call). */

extern void fn_80106F68(void*, signed char*, signed char*);

int fn_801A147C(void* arg0, int* arg1, int* arg2) {
    signed char x, y;

    fn_80106F68(arg0, &x, &y);
    *arg1 = x;
    *arg2 = y;
    return 0;
}