/* UNREGISTERED preserved near-miss draft for game/monster_8013E590.s
   (.text 0x8013E590-0x8013E64C, 188B, 4 fns), FIED-12C cluster A
   2026-12-07. NOT registered in configure.py; the .s and its split row are
   restored.

   3/4 fns byte-exact: fn_8013E590 (m0xa0 vcall wrapper, 44B), fn_8013E63C
   (lha 0x10), fn_8013E644 (lha 0xc). Residue is fn_8013E5BC (128B):
   12-word TRANSIENT COLOURING diff, semantics identical - both sides emit
   the mwcc magic division by 3 (lis r3, 0x5555 + addi rX, r3, 0x5556 forms
   0x55555556, mulhw, srwi 31, add correction, extsh). DOL: num lands in r4
   (subf r4, r0, r31), the constant assembles in r0 (addi r0, r3, 0x5556),
   the short num extends into r3 (extsh r3, r4 - reusing the constant's
   freed register), mulhw r3, r0, r3; r31/r30 restores sit in the epilogue.
   Trial: num stays in r0 (subf r0, r0, r31), the constant stays in r3, the
   short stays in r0, and both callee-saved restores hoist into the
   arithmetic (+0x50/+0x58). Persistent homes already match (obj r30,
   val1 r31 - the prologue and both vcall sequences are byte-exact).
   Untested levers: declaration order of val2/num (row 969 reverse-order
   allocator), inlining the num computation into the return expression. */
typedef int (*TMethodI)(void*);

int fn_8013E590(void* arg0) {
    register void* obj = arg0;
    register TMethodI method;

    asm {
        lwz r12, 0x4(obj)
        lwz method, 0xa0(r12)
    }
    return method(obj);
}

int fn_8013E5BC(void* arg0) {
    register void* obj = arg0;
    register TMethodI method;
    int val1;
    int val2;
    short num;

    asm {
        lwz r12, 0x4(obj)
        lwz method, 0x50(r12)
    }
    val1 = method(obj);
    asm {
        lwz r12, 0x4(obj)
        lwz method, 0x48(r12)
    }
    val2 = method(obj);
    num = (short)(val1 - (short)val2 * 2);
    return (short)(num / 3);
}

short fn_8013E63C(void* arg0) {
    return *(short*)((char*)arg0 + 0x10);
}

short fn_8013E644(void* arg0) {
    return *(short*)((char*)arg0 + 0xc);
}