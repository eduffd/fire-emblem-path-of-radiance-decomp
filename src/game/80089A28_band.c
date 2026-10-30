/* fn_80089A28 band (.text 0x80089A28-0x80089ED8, 1200B) carved from
   game/monster_80089A28.s — PRESERVED UNREGISTERED near-miss (lane
   w17-m80089680, DECISIONS row 1003). Do not register until the walls below
   are cleared. Variant 7 measured state: o2dol fn_80089A28 145/292 raw words
   differ, obj 1168B vs dol 1200B, FIRST DIFF +000 (frame 0x90 vs DOL 0xb0;
   artifact .verify/w17-m80089680/o2dol_v7.txt, pruned at merge — restate:
   exit 2 "relink required (emits 8 bytes of .sdata2; 22 sda21 reloc target(s)
   outside .text)").

   SOLVED THIS LANES'S SPELLINGS (three of row 991's four walls, all
   source-spelling mechanisms, measured across variants v1-v7):
   1. Row-991 wall 1 (the 0x10 stack gap 0x38-0x47) is the projection matrix:
      mtx is float[16], not float[12]. With mtx[16] the frame lands at 0x90
      and only the four missing cast slots keep it 0x20 short of the DOL 0xb0.
   2. Row-991 wall 2 (switch trees): both switches need `case 0: return;`
      listed FIRST (before case 1). With that order mwcc emits both trees in
      the DOL order 2/{4,3}/0/1 AND the trailing dead `b` epilogue after the
      hi subtree that draft 1 dropped. Guarded switch: `case 0: case 2:
      return;` shared, listed first; main switch: `case 0: return;` first,
      then 1/2/3. v4 (separate case-0/case-2 returns mid-order) does NOT
      reproduce the tree; v2 (case 0 first, draft guarded) fixed only the main
      switch.
   3. NEW MECHANISM (not in row 991): fn_800067BC's params 4-5 must be
      declared float, not double. The (double)ushort pack conversion then
      emits fsubs (single-precision) matching the DOL; with double params
      mwcc converts straight to double and emits fsub at all 4 sites
      (v6 vs v7: 149 -> 145 raw). Arg casts stay (float)p->f34/(float)p->f36.

   REMAINING WALLS (v7, coupled):
   4. Cast-slot CSE (row-991 wall 3) is coupled to fifo register pressure.
      obj allocates one stfd+lwz per unique cast (4 slots: block1 base 0x50,
      D4+base 0x48; block2 v2 0x58, B4+v2 0x50) and holds the extracted int
      in one GPR across the volatile store chain; the DOL spills per SITE
      (8 slots: block1 base 0x50+0x58, D4+base 0x48+0x60; block2 v2
      0x68+0x78, B4+v2 0x70+0x80) with the fctiwz shared. Hypothesis: the
      DOL's tighter register homes force the per-site re-extraction, so
      cracking wall 5 may cascade wall 4.
   5. Fifo register homes (row-991 wall 4) unchanged: obj block1 base r7,
      zero r6, 0x1c0 r0 vs DOL base r9, zero r8, 0x1c0 r6 (0x98 live in r3,
      colors r30/r31 both sides); obj block2 base r5, zero r4, 0xff r3,
      0x1c0 r0 vs DOL base r7, zero r6, 0xff r5, 0x1c0 r3. The store-chain
      interleaving also differs (obj emits all v1 stores then x2; DOL
      interleaves stfd f0,0x48 between the rgb stbs and the a stb). Untried
      levers: declaration-order steering of the remat constants (row-317
      descending rule), a named 0x98 local for the second GXBegin (row-814
      store-cluster mechanism).

   STRUCTURE (verified against DOL): p=arg in r31; mode in r30 (0 from cases
   1/2, 1 from case 3, unset via >=4 default); base in f31 (fn_800067BC
   result or lbl_803696CC); v2 in f30 (mode 0: D4+base; mode 1: v2=base then
   base=B4+base); c1/c2 bytes r30/r31 in mode 0 {0,0xff}, mode 1 {0xff,0}.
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
    GXBegin(0x98, 0, 4);
    GXWGFifo.u16 = (unsigned short)(int)base;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c1;
    GXWGFifo.u16 = (unsigned short)(int)(lbl_803696D4 + base);
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c2;
    GXWGFifo.u16 = (unsigned short)(int)base;
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c1;
    GXWGFifo.u16 = (unsigned short)(int)(lbl_803696D4 + base);
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = c2;
    GXBegin(0x98, 0, 4);
    GXWGFifo.u16 = (unsigned short)(int)v2;
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u16 = (unsigned short)(int)(lbl_803696B4 + v2);
    GXWGFifo.u16 = 0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u16 = (unsigned short)(int)v2;
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u16 = (unsigned short)(int)(lbl_803696B4 + v2);
    GXWGFifo.u16 = 0x1c0;
    GXWGFifo.u16 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0xff;
}
