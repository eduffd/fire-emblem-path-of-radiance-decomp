/* fn_80089680 band (.text 0x80089680-0x800898E4, 612B) carved from
   game/monster_80089680.s — PRESERVED UNREGISTERED near-miss (lane
   w15-m80089680, DECISIONS row 982). Do not register until the wall below is
   cleared.

   STRUCTURAL WALL (measured, this lane): the TU's (float)p->f34 / (float)p->f36
   conversion emits a TU-local 4330000000000000 .sdata2 pool literal (value
   matches the DOL copy lbl_803696C0 byte for byte, verified in the object), but
   dtk link order forbids this TU from owning any .sdata2 >= 0x80369688:
   monster_80089980.s (parked pair, .text 0x80089980-0x80089A28) owns .sdata2
   0x80369688-0x80369690 and order-locks data_80369690.c after itself, while
   this TU's .text (0x80089680) order-locks it before monster_80089980.s —
   dtk rejects with "Cyclic dependency encountered while resolving link order:
   game/80089680_band.c -> game/800898E4_band.c -> game/monster_80089980.s ->
   game/data_80369690.c". Any TU whose .text starts below 0x80089980 is
   order-locked before the pair TU and can never own a later .sdata2 claim.

   LANDING RECIPE once the wall clears (pair relanded in C, removing
   monster_80089980.s, or an operator mechanism): three-way data split —
   data_80369690.c keeps .sdata2 0x80369690-0x803696C0, this TU claims
   .sdata2 0x803696C0-0x803696C8 (its unnamed literal becomes lbl_803696C0's
   home, wave-12 row 946 recipe), new game/data_803696C8.c keeps
   0x803696C8-0x803699F0 — and repoint the five lbl_803696C0@sda21 readers in
   the residual monster_80089A28.s to lbl_803696BC@sda21+4 (row-731 addend
   pattern; tested this lane, survives configure referential check).

   VARIANT 1 MEASURED STATE (o2dol, worktree .verify pruned at merge — restate):
   fn_80089680 135/153 raw words differ; FIRST DIFF +000: obj stwu r1,-0x60(r1)
   vs DOL stwu r1,-0x70(r1) — frame 0x10 short, the conversion pack/fctiwz
   temporaries allocate lower than the DOL's 0x48/0x50/0x58/0x60 pairs; p sits
   in r31 as the DOL wants from +0x10. Next lever after the wall: statement
   spelling that grows the frame (four distinct conversion temporaries), then
   the fifo-write register homes (r5=0, r3=0x260, r0=0x1c0). */

typedef struct {
    unsigned char pad[0x32];
    unsigned short f32;
    unsigned short f34;
    unsigned short f36;
    float f38;
    float f3c;
    unsigned int f40;
    unsigned char pad44[3];
    unsigned char f43;
    unsigned char pad47[0xd];
    void *f54;
} T674EC;

typedef union {
    unsigned char u8;
    unsigned short u16;
    float f32;
} PPCWGPipe;

volatile PPCWGPipe GXWGFifo : (0xCC008000);

extern const float lbl_80369690;
extern const float lbl_80369694;
extern const float lbl_80369698;
extern const float lbl_8036969C;
extern const float lbl_803696A0;
extern const float lbl_803696A4;
extern const float lbl_803696BC;
extern const double lbl_803696C0;
extern void fn_80202B3C(void*, float, float, float, float, float, float);
extern void GXSetProjection(void*, int);
extern void fn_80202540(void*, float, float, float);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
extern void GXSetViewport(float, float, float, float, float, float);
extern void GXSetChanMatColor(int, void*);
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

void fn_80089680(T674EC *arg)
{
    unsigned int col;
    float mtx[12];
    T674EC *p;
    float c;

    p = arg;
    c = lbl_803696BC;
    if (p->f34 >= p->f36) {
        p->f32 = p->f32 & 0xFFFE;
        p->f32 = p->f32 | 2;
        p->f43 = (unsigned char)(c * p->f3c);
    }
    if (p->f32 & 1) {
        float t;
        p->f34 = p->f34 + 1;
        t = (float)p->f34 / (float)p->f36;
        p->f43 = (unsigned char)(c * (p->f38 + t * (p->f3c - p->f38)));
    }
    if (p->f43 != 0) {
        fn_80202B3C(mtx, lbl_80369690, lbl_80369694, lbl_80369690, lbl_80369698, lbl_80369690, lbl_8036969C);
        GXSetProjection(mtx, 1);
        fn_80202540(mtx, lbl_80369690, lbl_80369690, lbl_803696A0);
        GXLoadPosMtxImm(mtx, 0);
        GXSetCurrentMtx(0);
        GXSetViewport(lbl_80369690, lbl_80369690, lbl_80369698, lbl_80369694, lbl_80369690, lbl_803696A4);
        col = p->f40;
        GXSetChanMatColor(4, &col);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, 1, 3, 0);
        GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
        GXSetNumTexGens(0);
        GXSetTevOp(0, 4);
        GXSetTevOrder(0, 0xff, 0xff, 4);
        GXSetNumTevStages(1);
        GXSetNumChans(1);
        GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
        GXSetBlendMode(1, 4, 5, 0);
        GXSetZMode(0, 3, 0);
        GXBegin(0x98, 0, 4);
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0x260;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0x1c0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0x260;
        GXWGFifo.u16 = 0x1c0;
        GXWGFifo.u16 = 0;
    }
}
