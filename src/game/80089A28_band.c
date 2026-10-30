/* fn_80089A28 band (.text 0x80089A28-0x80089ED8, 1200B) carved from
   game/monster_80089A28.s — PRESERVED UNREGISTERED near-miss (lane
   w16-m80089680, DECISIONS row 991). Do not register until the walls below
   are cleared. Draft 1 measured state: o2dol fn_80089A28 277/293 raw words
   differ, FIRST DIFF +000 (artifact .verify/w16-m80089680/80089A28_band_draft1.txt,
   pruned at merge — restate: exit 2 "relink required (emits 8 bytes of
   .sdata2; 22 sda21 reloc target(s) outside .text)").

   WHAT WORKED (proven this lane, referential-check-clean, link order clean):
   the wave-12 three-way data split around lbl_803696C0 lands — data_80369690.c
   keeps .sdata2 0x80369690-0x803696C0, this TU claims .sdata2 0x803696C0-0x803696C8
   (its unnamed 4330000000000000 pool literal is lbl_803696C0's home, object
   .sdata2 = exactly 8 bytes), new game/data_803696C8.c keeps 0x803696C8-0x803699F0,
   residual .text 0x80089ED8-0x80092ADC. Link order stays monotonic
   (pair 0x80089980 < data_80369690 < band 0x80089A28 < data_803696C8 < residual).
   configure referential check passed with the three residual lbl_803696C0 readers
   repointed to lbl_803696BC@sda21+4 (row-731 addend pattern).

   NEW NAMED MECHANISM (this lane): the wave-15 recipe as scoped misses a SIXTH
   lbl_803696C0 reader — monster_80089680.s line 39 (parked fn_80089680,
   0x800896F4, lfd f3). The band claim leaves lbl_803696C0 with no defining
   object, so the parked auto-asm reader cannot resolve; landing the band also
   requires repointing that one reader to lbl_803696BC@sda21+4 (byte-neutral,
   same displacement -0x74a0; not covered by the wave-16 CONTEXT grant — needs
   an operator grant line).

   WALLS (draft 1, all measured in the artifact):
   1. Frame 0x80 vs DOL 0xb0. DOL layout: mtx[12] at 0x8, an unexplained 0x10
      gap 0x38-0x47, conversion temps 0x48-0x87 (eight 8B slots: 0x48/0x50 for
      the case-1/case-3 (double)ushort packs, 0x58/0x60 block-1 (int) casts,
      0x68/0x70/0x78/0x80 block-2), saves r30@0x88 r31@0x8c f30@0x90 f31@0xa0
      lr@0xb4. Draft 1 packed the temps at 0x38 with no gap. Lever: find the
      source shape that opens the 0x10 gap (extra dead 0x10 local, or named
      locals ordered after mtx).
   2. Both switch trees lower in a different case order. DOL tree tests, in
      order: 2 (beq end), >=2 {4: bge default; 3: set}, 0 (beq end), 1 (set).
      Draft 1 source order {1,3,0,2} emitted a different tree and dropped the
      trailing b in switch 1. Lever: reorder case labels (try {2,0,1,3} or
      {2,3,0,1}) so mwcc emits cmpwi 2/bge/cmpwi 0/bge/b.
   3. mwcc CSE'd draft 1's repeated (int)float casts into 4 stack slots total;
      the DOL keeps 8 (one stfd+lwz pair per cast SITE, fctiwz shared). Lever:
      spell each cast site as a distinct expression instance (named per-site
      locals) so mwcc allocates one temp per site.
   4. Fifo blocks unsolved at draft 1 (all stores differ past +3xx): DOL block 1
      fifo base r9, zero r8, 0x1c0 r6, colors c1/c2 in r30/r31; block 2 base r7,
      zero r6, 0x1c0 r3, colors 0xff/0 in r5/r6; each block: 4 vertices
      {u16 x, u16 y, u16 z, u8 r,g,b,a} with x = (int)base and (int)(D4+base)
      (block 1) / (int)v2 and (int)(B4+v2) (block 2), y in {0, 0x1c0}, rgb all
      zero, a in {c1,c2} (block 1) / all four 0xff (block 2); two
      GXBegin(0x98,0,4) calls bracket the blocks. Register homes
      restated from the artifact listing.

   STRUCTURE (verified against DOL this lane): p=arg in r31; mode in r30
   (0 from cases 1/2, 1 from case 3, unset via >=4 default); base in f31
   (fn_800067BC result or lbl_803696CC); v2 in f30 (mode 0: D4+base; mode 1:
   v2=base then base=B4+base); c1/c2 bytes r30/r31 in mode 0 {0,0xff}, mode 1
   {0xff,0}; fn_800067BC takes (int, float, float, double, double) here — the
   (double)ushort args pass without frsp.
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
extern float fn_800067BC(int, float, float, double, double);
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
    float mtx[12];
    T80089A28 *p;
    float base;
    float v2;
    int mode;
    unsigned char c1;
    unsigned char c2;

    p = arg;
    if (lbl_80367110 & 1) {
        switch (p->f32) {
        case 1:
            p->f32 = 2;
            return;
        case 3:
            p->f32 = 0;
            return;
        case 0:
        case 2:
            return;
        }
    }
    switch (p->f32) {
    case 1:
        p->f34 = p->f34 + 1;
        base = fn_800067BC(0, lbl_803696B4, lbl_803696CC, (double)p->f34, (double)p->f36);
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
        base = fn_800067BC(0, lbl_80369690, lbl_803696D0, (double)p->f34, (double)p->f36);
        mode = 1;
        if (p->f34 >= p->f36) {
            p->f32 = 0;
        }
        break;
    case 0:
        return;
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
