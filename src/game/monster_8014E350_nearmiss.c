/* UNREGISTERED preserved near-miss draft for game/monster_8014E350.s fn_8014E568
   (.text 0x8014E568-0x8014E7F8, 656B), carve-c4 + w17-l2 + w18-l1 lanes, dance-home
   grant word 0x8036A810 (placeholder game/data_8036A810.c). NOT registered; the .s
   and its split row are untouched; the w18-l1 claim flip was fully reverted at
   timebox (relink PASS re-verified on the reverted tree).

   Shape history. carve-c4: raw 156 -> 115 -> 107 -> 90 -> 75 -> 68 -> 73.
   w17-l2: row-803 register-fnptr asm spelling + volatile copy read + byte-var loop
   tests -> 73 -> 13 -> 5 MASKED (o2dol 42 raw, 656B exact, whole copy loop exact).
   w18-l1 (8 shapes, best = this file, 41 raw / 4 MASKED, obj size 656 == DOL):
     s1 baseline (w17-l2 shape 11): 42 raw / 5 masked; obj entry mr r27,r5;
        mr r26,r4; lbz r5,0x3a(r5) [byte load reuses dead arg2 reg r5 as dest].
     s2 add operand order byte-left (cast chain): byte-identical to s1 (mwcc
        canonicalizes commutative order).
     s3 arg2 typed u8* + arg2[0x3A] direct index: byte-identical to s1.
     s4 compound i (i = lbl*0x18; i += arg2[0x3A]): 41 raw / 4 masked — byte load
        becomes lbz r3,0x3a(r5) (DOL-exact); mult folds into i's home r31
        (mulli r31) instead of DOL's scratch r4; add r31,r31,r3 vs add r31,r4,r3;
        copies still r27-first.
     s5 no a1 local (arg1 home allocator-inserted), i computation first: 42 raw —
        byte reverts to r5; copies still r27-first. Refutes first-use-order and
        param-order theories for the copy emission.
     s6 = s4 + copies as declaration initializers (register char* a1 = (char*)arg1;
        register char* a2 = (char*)arg2;): 41 raw / 4 masked, same entry as s4.
        BEST. This file.
     s7 s6 + single-expression i: 42 raw (byte reverts to r5).
     s8 s6 + named byte temp rb = arg2[0x3A] before i = lbl*0x18 + rb: 42 raw
        (mwcc re-coalesces rb; byte back in r5). REGRESSION -> monotone gate stop.
     s9 (w23c proposed, w24b measured — row 1500): s4's compound-i spelling
        with the byte load forced through an inline-asm block
        (asm { lbz bytev, 0x3a(r5); } then i = lbl*0x18 + bytev):
        39 raw / 2 MASKED, BEST. The asm block ALSO flipped the entry
        param copies to the DOL r26-first order (both mr's exact now,
        first diff moved to +0x1c), collapsing the two-site residue to
        ONE site: bytev colors r4 and the mult temp r3, exactly swapped
        vs DOL (lbz r3 + mulli r4). Banked draft:
        .fleet/banks/w23c/monster_8014E350_s9_measured.c.

   Remaining residue, exactly 2 masked words, ONE site (s9 basis):
   SOLVED by s9: the entry param-spill site (site 1 below) — the inline-asm
      byte-load block flips the copies to DOL r26-first order without any
      source spelling from row 1464's refuted list. Site 1 is closed.
   1. (CLOSED by s9, row 1500) Entry param copies: obj emitted mr r27,r5 THEN
      mr r26,r4; DOL emits mr r26,r4 first. Statement/decl/initializer forms and
      allocator-inserted homes (s5) ALL gave r27-first (w18-l1). Landed-object census: the
      DOL's r4-first ascending-home pattern (mr r26,r4; mr r27,r5) is the RARE
      family (fn_80104BF4, FindWorkValue pattern); the common mwcc pattern is
      r5-first descending (mr r31,r5; mr r30,r4, cf. landed monster_80151300.c
      whose four allocator-inserted homes emit reverse param order). fn_800BE3CC.c
      (landed draft) emits param order when the first body statement reads the
      params raw — here the first raw read is arg2's byte load, so first-need
      order predicts r27-first, matching every obj shape. The asm block breaks
      that prediction: mwcc treats the asm statement as an opaque first raw read
      and reorders the spill sequence.
   2. (the ONE remaining site, s9 basis) bytev/mult color swap: obj (s9) lbz r4
      + mulli r3; DOL lbz r3 + mulli r4. The asm block pins the instruction but
      not the output color: bytev colors r4 and the mult temp r3, exactly
      swapped. Named byte temp to occupy r3 and force
      mult into r4 (and force arg1's home copy at that need point) is re-coalesced.

   Next levers named: (a) find a spelling where the mult temp is allocated while
   r3 is occupied and r5 still live, so the allocator must take r4 (inserting
   arg1's home mr r26,r4 at that need point, ahead of arg2's copy); (b) the i-comp
   and copy order look COUPLED through the dead-param temp pool ([r3, r4, r5] in
   death order); a probe that changes pool death order (e.g. an early raw arg1
   read) may move both at once.

   The full shape-6 source follows. */
typedef unsigned char u8;
typedef unsigned short u16;

extern char lbl_80277238[];
extern char lbl_80330C80[];
extern char** lbl_80367B70;
extern int lbl_80367B74;
extern int lbl_80367B78;
extern int lbl_80367B7C;
extern float lbl_8036A800;
extern float lbl_8036A804;
extern float lbl_8036A808;

extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float, float, float, float);
extern void Prim2DSetTextureObject(int, int);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetPosition(float, float);
extern int Prim2DSetText(char*);
extern void fn_8000727C(int, float);
extern void fn_80007290(int, int, int, int);
extern void Prim2DIncrementPrimCount(void);
extern char* ResolveMessageText(char*);

void fn_8014E568(void* arg0, void* arg1, u8* arg2) {
    register char* a1 = (char*)arg1;
    register char* a2 = (char*)arg2;
    int i;
    register int c0;
    register int c1;
    register int c2;
    register void* obj;
    register float (*method)(void*);
    char* src;
    char* end;
    u8 b;
    int t;
    int sel;

    i = lbl_80367B7C * 0x18;
    i += arg2[0x3A];
    if (i < lbl_80367B78) {
        Prim2DBeginStateSetup();
        obj = *(void**)((char*)a1 + 0x3C);
        asm {
            lwz r12, 4(obj);
            lwz method, 0x6c(r12);
        }
        Prim2DSetStateTransform((float)*(short*)((char*)a1 + 0x30),
                    (float)*(short*)((char*)a1 + 0x32),
                    method(obj) - lbl_8036A800,
                    lbl_8036A804);
        Prim2DSetTextureObject(0, 0x13);
        Prim2DEndStateSetup();
        t = *(u8*)((char*)lbl_80367B74 + i);
        switch (t) {
        case 0:
            c0 = 0x00; c1 = 0x00; c2 = 0x00;
            break;
        case 1:
            c0 = 0xFF; c1 = 0xFF; c2 = 0xFF;
            break;
        case 2:
            c0 = 0xFF; c1 = 0x00; c2 = 0xFF;
            break;
        case 4:
            c0 = 0xFF; c1 = 0x00; c2 = 0x00;
            break;
        }
        Prim2DAddPrimitive(5);
        Prim2DSetPosition((float)*(short*)((char*)a2 + 0x30),
                    (float)*(short*)((char*)a2 + 0x32));
        fn_8000727C(Prim2DSetText(lbl_80367B70[i]), lbl_8036A808);
        fn_80007290(c0, c1, c2, 0xFF);
        Prim2DIncrementPrimCount();
        Prim2DAddPrimitive(5);
        Prim2DSetPosition((float)(*(short*)((char*)a2 + 0x30) + 0xB0),
                    (float)*(short*)((char*)a2 + 0x32));
        src = lbl_80367B70[i];
        if (src == 0) {
            src = lbl_80277238 + 0x85;
        } else {
            a2 = lbl_80330C80;
            src = ResolveMessageText(src);
            end = lbl_80330C80 + 0x46;
            while ((signed char)(b = *(u8*)src) != 0) {
                if ((signed char)b != 0x0A && b >= 0x80) {
                    a2[0] = *(volatile u8*)src;
                    a2[1] = *++src;
                    a2 += 2;
                    if (a2 >= end) {
                        break;
                    }
                }
                src++;
            }
            *a2 = 0;
            src = lbl_80330C80;
        }
        sel = Prim2DSetText(src);
        fn_8000727C(sel, lbl_8036A808);
        fn_80007290(c0, c1, c2, 0xFF);
        Prim2DIncrementPrimCount();
    }
}
