/* UNREGISTERED preserved near-miss for game/monster_801BE21C.s fn_801BE500
   (.text 0x801BE500-0x801BE6A8, 424B), wave-14 lane w14-m801b77f0.
   NOT registered in configure.py; the .s and its split row are untouched.

   State: size-exact 424B, 22 raw o2dol words of 106, of which 4 are real:
   first diff +0x0070, the sdata2 float load (lfs f0, lbl_8036B2D8@sda21)
   lands at +0x0078 in this spelling where the DOL keeps it at +0x0070,
   shifting addi r5,r4,C@l / li r4,1 / addi r0,r3,D@l by one slot each.
   Every other word is a masked reloc slot. Register homes (DOL = obj here):
   v=r31, arg=r30, float=f0, strlen-site string pointer=r3, zero=r12,
   one=r4, vtable temps r0(lbl_8028FDB0,lbl_80293C58) r5(lbl_80292230,
   lbl_80293C84), constants r11=0x190 r10=0x260 r9=0x1c0 r8=0x30 r7=0xff
   r6=0x5a, frame 0x10 with r31/r30 saved.

   Walls burned (13 compile variants):
   - The string-address CSE across the strlen call (row 232 class) is
     CRACKED by the asm-opaque register-local trick: the strlen site's
     pointer comes from split asm blocks (lis s, lbl@ha / addi s, s, lbl@l /
     addi s, s, 0xf7) with a plain-C expression at the fn_800C96F8 site;
     GVN cannot merge them and the DOL's recompute-per-site shape matches
     byte-for-byte, s landing in r3. Plain nested-call and len-local forms
     both CSE into r29 and grow the frame to 0x20.
   - The 0xff byte stores need unsigned char bases: a signed char store of
     0xff canonicalizes to -1 and folds into the -1 register (r11), losing
     the DOL's dedicated li r7,0xff and shifting r11..r6 down one register.
   - The float triple needs one local (float f) read once; three direct
     reads emit three lfs (mwcc does not CSE them).
   - REMAINING WALL: the f = lbl_8036B2D8 statement position cannot place
     the single lfs at +0x0070. Before the -1 store it emits at +0x0068
     (above sth r0,8); at or after the -1 store it defers to +0x0078 or
     later, behind addi r5,r4,C@l and li r4,1. Probed every statement
     boundary of the fill plus register-qualified, comma-expression and
     scoped-block forms.
   - WAVE-15 (lane w15-m801b77f0), 3 more variants measured dead, 22 raw
     words each with the same 4 real diffs unless noted:
     (a) the row-971 named lever, an asm-block lfs bound to a register
         float local (asm { lfs f, lbl_8036B2D8(r0); }, row-969 syntax),
         schedules IDENTICALLY to the plain C def wherever it is placed in
         the fill - the scheduler floats the asm block across C statements
         like any def, so the asm block does not pin the load (22 raw);
     (b) the asm block placed before the -1 store emits the lfs at +0x0068
         above sth r0,8, byte-identical to the plain-C same-position shape
         (24 raw); and
     (c) a triple chain assign
         *(float*)(v+0x28) = *(float*)(v+0x2c) = *(float*)(v+0x30) = f =
         lbl_8036B2D8 reorders the three stfs ABOVE the sth 0x22/0x24
         stores (40 raw) - same-base stores are NOT order-pinned by the
         scheduler, so the def-pull wall (row 969) extends to float loads
         vs integer register defs in plain C as well.
     The scheduler sinks the lfs to the last free slot before its first
     stfs in every shape that defines f after the -1 store. Remaining
     lever class: none named in source spelling; needs a scheduling-control
     probe (row 969's operator-granted pragma/flag class). */

extern void* fn_800C42D8(int arg0);
extern unsigned int strlen(const char* arg0);
extern void fn_800C96F8(void* arg0, void* arg1, int arg2);
extern void fn_801400F4(void* arg0, void* arg1);
extern unsigned int fn_8013FF94(void* arg0, int arg1, int arg2);
extern void fn_801658DC(unsigned int arg0, void* arg1);

extern char lbl_8028FDB0[];
extern char lbl_80292230[];
extern char lbl_80293C84[];
extern char lbl_80293C58[];
extern char lbl_8027C698[];
extern float lbl_8036B2D8;

void fn_801BE500(void* arg) {
    char* v;
    register char* s;
    float f;
    unsigned int res;

    v = fn_800C42D8(0x5c);
    if (v != 0) {
        *(char**)(v + 0x00) = lbl_8028FDB0;
        *(int*)(v + 0x04) = 0;
        *(char**)(v + 0x00) = lbl_80292230;
        *(short*)(v + 0x08) = -1;
        *(short*)(v + 0x0a) = 0;
        f = lbl_8036B2D8;
        *(short*)(v + 0x0c) = 0x190;
        *(short*)(v + 0x0e) = 0x260;
        *(short*)(v + 0x10) = 0x1c0;
        *(short*)(v + 0x12) = 0;
        *(short*)(v + 0x14) = 0;
        *(short*)(v + 0x16) = 0x260;
        *(short*)(v + 0x18) = 0x30;
        *(short*)(v + 0x1a) = 0;
        *(short*)(v + 0x1c) = 0;
        *(unsigned char*)(v + 0x1e) = 0xff;
        *(unsigned char*)(v + 0x1f) = 0xff;
        *(unsigned char*)(v + 0x20) = 0xff;
        *(unsigned char*)(v + 0x21) = 0xff;
        *(short*)(v + 0x22) = 0x5a;
        *(short*)(v + 0x24) = 0;
        *(float*)(v + 0x28) = f;
        *(float*)(v + 0x2c) = f;
        *(float*)(v + 0x30) = f;
        *(int*)(v + 0x34) = 0;
        *(int*)(v + 0x38) = 0;
        *(char**)(v + 0x00) = lbl_80293C84;
        *(int*)(v + 0x3c) = 0;
        *(int*)(v + 0x40) = 0;
        *(int*)(v + 0x44) = 0;
        *(int*)(v + 0x40) = 0;
        *(int*)(v + 0x48) = 0;
        *(char*)(v + 0x4c) = 1;
        *(short*)(v + 0x4e) = 0;
        *(short*)(v + 0x50) = 0;
        *(short*)(v + 0x52) = 0;
        *(short*)(v + 0x54) = 0;
        *(char**)(v + 0x00) = lbl_80293C58;
        *(int*)(v + 0x58) = 1;
        *(short*)(v + 0x4e) = 0x30;
        *(short*)(v + 0x52) = 0x30;
    }
    *(short*)(v + 0x08) = -0x1000;
    asm { lis s, lbl_8027C698@ha; }
    *(int*)(v + 0x48) = 1;
    asm { addi s, s, lbl_8027C698@l; }
    asm { addi s, s, 0xf7; }
    res = strlen(s);
    fn_800C96F8(v + 0x3c, lbl_8027C698 + 0xf7, res);
    *(int*)(v + 0x34) |= 0x10;
    *(int*)(v + 0x58) = 1;
    fn_801400F4(arg, v);
    res = fn_8013FF94(arg, -0x1000, 0);
    if (res != 0) {
        fn_801658DC(res, lbl_8027C698 + 0x28b);
    }
}
