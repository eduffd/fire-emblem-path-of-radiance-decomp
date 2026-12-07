/* UNREGISTERED preserved near-miss draft for game/monster_8013E67C.s
   (.text 0x8013E67C-0x8013E7F4, 376B, 9 fns), FIED-12C cluster A 2026-12-07.
   NOT registered in configure.py; the .s and its split row are restored.

   5/9 fns byte-exact (fn_8013E67C lha 0x20 getter + the four lha getters
   E6D8/E0/E8/F0 at 0x16/0x12/0x14/0x1c). Object .text 384B vs 376B claim
   (+8 overflow: fn_8013E6F8 148B vs 136B, fn_8013E7E8 8B vs 12B) - under
   the ldscript's sequential .text concatenation that +8 shifted every later
   object and produced the 822,400-byte DOL drift; fixed only by making the
   object exactly 376B.

   WALL (fn_8013E6F8, 136B target): the DOL splits the num arithmetic
   (slwi/subf/extsh r31) INSIDE the third call sequence - between the vtbl
   pointer load (lwz r12, 0x4(r30)) and the slot load (lwz r12, 0x90(r12)) -
   and sinks extsh r31 below the slot load. The corpus vcall idiom is an
   atomic asm block (loads + C-level call), which cannot interleave; C-mode
   indirect-call spelling schedules the vtbl load above the arg copies (the
   fn_801B9818 wall: DOL shape is C++ virtual-call codegen). Two-asm-block
   spelling (block A vtbl / C arithmetic / block B slot) leaves the arg copy
   after block B and the arithmetic unsplit. No source-level mechanism
   reaches the DOL order; retry only with scheduling control outside source.

   Residue (same-size scheduling, unburned): fn_8013E684 (84B) - DOL keeps
   extsb r0, r0 in place + add r3, r4, r0 then subi r0, r3, 1 with the r31
   restore in the epilogue; trial hoists the restore to +0x2c and reassociates
   (extsb r3, r0 / subi / add r0, r4, r0). fn_8013E780 (104B) - DOL saves
   val1 (mr r31, r3) and the arg copy (mr r3, r30) BEFORE the second vtbl
   load; trial schedules the vtbl load first and hoists both restores into
   the arithmetic. fn_8013E7E8 (12B) - DOL is lbz r3, 0x60(r4) / extsb r3, r3
   / blr; signed-char return emits lbz/blr (8B); int return should force the
   extsb (untested - the unit parked before the variant).

   Decoded bodies (ground truth, from the .s): E684 = m90 vcall, then
   (short)(((short)v + (signed char)arg1[0x60] - 1) / (short)v) with arg1
   saved to r31 at entry; E6F8 = m50/m48/m90 vcalls, num = (short)(v1 -
   (short)v2 * 2) reused in r31, divw num / (short)v3; E780 = m50/m48
   vcalls, return (short)(v1 - (short)v2 * 2). */
typedef int (*TMethodI)(void*);

short fn_8013E67C(void* arg0) {
    return *(short*)((char*)arg0 + 0x20);
}

int fn_8013E684(void* arg0, void* arg1) {
    register void* obj = arg0;
    register TMethodI method;
    int v;
    short d;
    signed char b;

    asm {
        lwz r12, 0x4(obj)
        lwz method, 0x90(r12)
    }
    v = method(obj);
    d = (short)v;
    b = *(signed char*)((char*)arg1 + 0x60);
    return (short)((d + b - 1) / d);
}

short fn_8013E6D8(void* arg0) {
    return *(short*)((char*)arg0 + 0x16);
}

short fn_8013E6E0(void* arg0) {
    return *(short*)((char*)arg0 + 0x12);
}

short fn_8013E6E8(void* arg0) {
    return *(short*)((char*)arg0 + 0x14);
}

short fn_8013E6F0(void* arg0) {
    return *(short*)((char*)arg0 + 0x1c);
}

int fn_8013E6F8(void* arg0) {
    register void* obj = arg0;
    register TMethodI method;
    int val1;
    int val2;
    int val3;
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
    asm {
        lwz r12, 0x4(obj)
        lwz method, 0x90(r12)
    }
    val3 = method(obj);
    num = (short)(val1 - (short)val2 * 2);
    return (short)(num / (short)val3);
}

int fn_8013E780(void* arg0) {
    register void* obj = arg0;
    register TMethodI method;
    int val1;
    int val2;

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
    return (short)(val1 - (short)val2 * 2);
}

signed char fn_8013E7E8(void* arg0, void* arg1) {
    return *(signed char*)((char*)arg1 + 0x60);
}