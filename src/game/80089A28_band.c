/* fn_80089A28 band (.text 0x80089A28-0x80089ED8, 1200B) carved from
   game/monster_80089A28.s — REGISTERED Matching (lane w18-m80089a28,
   DECISIONS row 1006). Verdict: .claude/skills/verify/scripts/dol_check.py
   --relink PASS, 0 differing bytes of 0x2A5DC0, relinked build sha1
   9d00d7d407750b82cb1cfccc56f8aa8a89cc8851 = the standing seal (artifact
   .verify/w18-a28/dolcheck_v13.txt). Unit-level o2dol on the object cannot
   own this verdict (exit 2 "relink required (emits 8 bytes of .sdata2; 22
   sda21 reloc target(s) outside .text)"); its unmasked listing is
   .verify/w18-a28/o2dol_v13_nocast.txt: 45 raw differing words of 300, every
   one a reloc slot (bl targets and sda21 lfs/lfd displacements), size and
   every non-reloc word equal.

   THE WALL THAT MATTERED (row 1003 walls 4+5, "cast-slot CSE" coupled to
   "fifo register homes") was a TYPE-SHAPE wall, not a register-steering one.
   The four fifo x writes take the float operand with a plain implicit
   float->u16 conversion, `GXWGFifo.u16 = base;`, with NO integer intermediate
   cast and no mask:
     - `(unsigned short)(int)f` is CSE'd: one stfd+lwz per unique float (4
       slots total), the extracted int held in one GPR across the volatile
       store chain -> obj 1168B, frame 0x90, 145/292 raw (v7-v11, v14).
     - the implicit conversion lowers PER USE SITE: 8 conversion slots
       (block1 0x48,0x50,0x58,0x60; block2 0x68,0x70,0x78,0x80, allocated out
       of vertex order) with the fctiwz still shared 2 per block -> obj 1200B,
       frame 0xb0, and the DOL's homes fall out for free (block1 fifo r9, zero
       r8, 0x1c0 r6, ints r0/r7; block2 fifo r7, zero r6, 0xff r5, 0x1c0 r3,
       ints r0/r4) along with the stfd-between-stbs interleaving. Row-317
       declaration-order steering and a row-814 named 0x98 local were
       therefore unnecessary: the homes were a consequence, not a cause.
   Dead spellings, all byte-identical to the 1168B CSE'd object: named int
   locals per vertex (v8), per-vertex compound scopes with their own int
   local (v9), named u16 locals (v10), two distinct float locals feeding the
   four casts (v11), mixed (int)/(long) intermediates (v14); dropping the
   (unsigned short) as well changes nothing (v12 vs v13 objects compare
   equal, .verify/w18-a28/obj_v12.o .verify/w18-a28/obj_v13.o).

   SPELLINGS INHERITED FROM ROW 1003 (its walls 1-3, kept):
   1. The projection matrix is float mtx[16], not float[12] (the 0x38-0x47
      stack gap).
   2. Both switches need `case 0: return;` listed FIRST (guarded switch:
      `case 0: case 2: return;` shared first; main switch: `case 0: return;`
      then 1/2/3) to emit the DOL trees and the trailing dead `b` epilogue.
   3. fn_800067BC's params 4-5 are float, not double: the (double)ushort pack
      then converts with fsubs; with double params mwcc emits fsub at all 4
      sites.

   CARVE / DATA (pre-granted in the work order): .sdata2 0x80369690-0x803699F0
   is now three units — game/data_80369690.c (.sdata2 ...-0x803696C0), this TU
   (.sdata2 0x803696C0-0x803696C8, its own float pool), game/data_803696C8.c
   (.sdata2 0x803696C8-...). The five readers that addressed the moved floats
   repoint byte-neutrally to `lbl_803696BC@sda21+4(r0)` (the SDAREL
   addend-repoint lever of rows 683/688; game/monster_80089680.s line 39 and
   three sites in game/monster_80089A28.s). The 8B the TU owns is mwcc's own
   4330000000000000 pool literal for the (float)p->f34/(float)p->f36 pack, so
   it carries no named symbol in the object (nm `d @33`) and no force_active:
   row 674's refuted pool-literal *unification* does not block the shape,
   because the claim itself gives the TU's literal that home.

   STRUCTURE (verified against DOL): p=arg in r31; mode in r30 (0 from cases
   1/2, 1 from case 3, unset via >=4 default); base in f31 (fn_800067BC
   result or lbl_803696CC); v2 in f30 (mode 0: D4+base; mode 1: v2=base then
   base=B4+base); c1/c2 bytes r30/r31 in mode 0 {0,0xff}, mode 1 {0xff,0}.
   Both GXBegin blocks write four POS/RGBA vertices: x = {base, D4+base,
   base, D4+base} over y = {0,0,0x1c0,0x1c0}, z = 0, rgb = 0, a = {c1,c2};
   the second block x = {v2, B4+v2, v2, B4+v2} with a = 0xff.
*/

typedef struct {
    unsigned char pad[0x32];
    unsigned short f32;
    unsigned short f34;
    unsigned short f36;
} T80089A28;

typedef union {
    unsigned char u8;
    unsigned short u16;
    float f32;
} PPCWGPipe;

volatile PPCWGPipe GXWGFifo : (0xCC008000);

extern int lbl_80367110;
extern const float lbl_80369690;
extern const float lbl_80369694;
extern const float lbl_80369698;
extern const float lbl_8036969C;
extern const float lbl_803696A0;
extern const float lbl_803696A4;
extern const float lbl_803696B4;
extern const float lbl_803696CC;
extern const float lbl_803696D0;
extern const float lbl_803696D4;
extern float fn_800067BC(int, float, float, float, float);
extern void fn_80202B3C(void*, float, float, float, float, float, float);
extern void fn_80202540(void*, float, float, float);
extern void GXSetProjection(void*, int);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
extern void GXSetViewport(float, float, float, float, float, float);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetNumTexGens(int);
extern void GXSetTevOp(int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXBegin(int, int, int);

void fn_80089A28(T80089A28 *arg)
{
    float mtx[16];
    T80089A28 *p;
    float base;
    float v2;
    int mode;
    unsigned char c1;
    unsigned char c2;

    p = arg;
    if (lbl_80367110 & 1) {
        switch (p->f32) {
        case 0:
        case 2:
            return;
        case 1:
            p->f32 = 2;
            return;
        case 3:
            p->f32 = 0;
            return;
        }
    }
    switch (p->f32) {
    case 0:
        return;
    case 1:
        p->f34 = p->f34 + 1;
        base = fn_800067BC(0, lbl_803696B4, lbl_803696CC, (float)p->f34, (float)p->f36);
        mode = 0;
        if (p->f34 >= p->f36) {
            p->f32 = 2;
        }
        break;
    case 2:
        base = lbl_803696CC;
        mode = 0;
        break;
    case 3:
        p->f34 = p->f34 + 1;
        base = fn_800067BC(0, lbl_80369690, lbl_803696D0, (float)p->f34, (float)p->f36);
        mode = 1;
        if (p->f34 >= p->f36) {
            p->f32 = 0;
        }
        break;
    }
    fn_80202B3C(mtx, lbl_80369690, lbl_80369694, lbl_80369690, lbl_80369698, lbl_80369690, lbl_8036969C);
    GXSetProjection(mtx, 1);
    fn_80202540(mtx, lbl_80369690, lbl_80369690, lbl_803696A0);
    GXLoadPosMtxImm(mtx, 0);
    GXSetCurrentMtx(0);
    GXSetViewport(lbl_80369690, lbl_80369690, lbl_80369698, lbl_80369694, lbl_80369690, lbl_803696A4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetNumTexGens(0);
    GXSetTevOp(0, 4);
    GXSetTevOrder(0, 0xff, 0xff, 4);
    GXSetNumTevStages(1);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetZMode(1, 3, 0);
    if (mode == 0) {
        v2 = lbl_803696D4 + base;
        c1 = 0;
        c2 = 0xff;
    } else if (mode == 1) {
        v2 = base;
        base = lbl_803696B4 + base;
        c1 = 0xff;
        c2 = 0;
    } else {
        return;
    }
    /* POS_16_S / RGBA8_U8-shaped writes: the x operand is the float itself,
       converted implicitly (mwcc lowers one fctiwz per distinct float and
       one stfd+lwz slot per write site). */
    GXBegin(0x98, 0, 4);
    GXWGFifo.u16 = base;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c1;
    GXWGFifo.u16 = lbl_803696D4 + base;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c2;
    GXWGFifo.u16 = base;
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c1;
    GXWGFifo.u16 = lbl_803696D4 + base;
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c2;
    GXBegin(0x98, 0, 4);
    GXWGFifo.u16 = v2;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u16 = lbl_803696B4 + v2;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u16 = v2;
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u16 = lbl_803696B4 + v2;
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
}
