/* UNREGISTERED preserved near-miss draft for game/monster_801B9818.s fn_801BC71C
   (.text 0x801BC71C-0x801BC784, 104B), wave-17 lane w17-m801b77f0.
   NOT registered in configure.py; the .s and its split row are untouched
   (fn_801BC71C stays inside game/monster_801B9818.s .text 0x801B9818-0x801BCC60).

   Register-home mapping (DOL): arg0 r31, x (the *(int*)(lbl+0x1c) load) r31
   (borrows arg0's home after the mr r3,r31 arg0 copy), &lbl_80330708 shared
   r5 (call arg3 AND load base), @ha scratch r4, extsh'd call result r0,
   srawi r4 = x>>31 (left operand), srwi r3 = t>>31 (right operand),
   subfc r0 = x - t, adde r3 = r4 + r3 + carry -- the row-338 >= idiom with
   int return. Size-exact 104B, first diff +0x034, 2 real words of 26:
   +0x034/+0x038 li r4,1 / lwz r31,0x1c(r5) are SWAPPED (DOL packs the
   constant-arg li with the arg-prep group before the sibling load; every
   tried spelling defers the li to the call boundary).

   Dead variant classes (o2dol --diff, this session):
   - v1 direct-return spelling x >= (short)fn(...): call evaluated FIRST,
     address materialized twice (r5 for the call arg, r3 for the load),
     x load lands after the bl (16 raw words of 26).
   - v2 named int x local, statement order load-then-call: order and homes
     all match, li r4,1 deferred below the load (6 raw, 2 real, +0x034).
   - v3 (this file) pointer local p = (int*)lbl, x = p[7]: identical to v2,
     p colored into the shared r5 (6 raw, 2 real, +0x034).
   - v4 inverted <= spelling (short)fn(...) <= x: srawi/srwi operand roles
     FLIP (srawi on t, srwi on x), 16 raw words -- the row-338 idiom is
     source-order sensitive; the >= spelling is the correct one.

   Named wall: mwcc defers the constant-arg li (call arg2 = 1) to the call
   boundary in every source spelling, where the DOL schedules it inside the
   arg-prep group BEFORE the sibling x load. Retry only with a
   scheduling-control mechanism outside source spelling (row-969 pragma/flag
   class). Artifacts: .verify/w17-m801b77f0/fn_801BC71C-v2.txt and
   fn_801BC71C-v3.txt (worktree .verify is pruned at merge). */

extern int fn_8003D13C(void*);
extern short fn_8017D604(void*, int, void*);
extern unsigned char lbl_80330708[0x578];

int fn_801BC71C(void* arg0) {
    int* p;
    int x;
    if ((unsigned char)fn_8003D13C(arg0) == 0) {
        return 0;
    }
    p = (int*)lbl_80330708;
    x = p[7];
    return x >= (short)fn_8017D604(arg0, 1, p);
}
