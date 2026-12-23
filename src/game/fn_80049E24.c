/* fn_80049E24 - GX quad-draw fn carved from game/btlanm_80049E24.s
   (fleet f90r lane, DECISIONS row 751). The addr % 4294967296u barrier is a
   value-identity modulo that blocks mwcc's constant-fold reassociation of the
   read address, which is what makes the DOL's sum-first base sum (add before
   addis) reproduce; every plain spelling folds const-first (row 746). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef union {
    u8 u8;
    f32 f32;
} PPCWGPipe;

volatile PPCWGPipe GXWGFifo : (0xCC008000);

static inline void GXPosition3f32(f32 x, f32 y, f32 z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

extern unsigned char fn_800AA188(void);
extern unsigned long lbl_80367110[2];
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern u8 lbl_80368F80[4];
extern void GXSetChanMatColor(int, void*);
extern void GXSetNumTevStages(int);
extern void GXSetTevOp(int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumTexGens(int);
extern void GXSetTexCoordGen2(int, int, int, unsigned int, int, unsigned int);
extern const float lbl_80368F84;
extern const float lbl_80368F88;
extern const float lbl_80368F8C;
extern void BuildTranslationMatrix(void*, float, float, float);
extern void* fn_80067FDC(void);
extern void MatrixMultiply(void*, void*, void*);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern int lbl_803674F0;
extern void GXInitTexObjFromEntry(int, void*, int);
extern unsigned char lbl_802CA518[];
extern float fn_8002300C(void*, signed char, signed char, int);
extern void GXBegin(int, int, int);
extern void fn_80066D00(int);

void fn_80049E24(void) {
    unsigned char* p8;
    u32 col;
    int p;
    u8* q;
    int i;
    signed char o;
    signed char c;
    float xf, yf, xf1, yf1;
    float mtx[12];
    u8 texarr[16][0x20];
    unsigned short flags;
    unsigned long addr;

    if (fn_800AA188() == 0) {
        return;
    }
    if (lbl_80367110[0] & 0x1000) {
        return;
    }
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 0, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    col = *(u32*)lbl_80368F80;
    GXSetChanMatColor(4, &col);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
    BuildTranslationMatrix(mtx, lbl_80368F84, lbl_80368F84, lbl_80368F88);
    MatrixMultiply(fn_80067FDC(), mtx, mtx);
    GXLoadPosMtxImm(mtx, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetTevSwapMode(0, 0, 3);
    GXSetTevSwapModeTable(3, 0, 1, 2, 0);
    i = 0;
    q = texarr[0];
    p = lbl_803674F0;
    for (; i < 16; i++) {
        GXInitTexObjFromEntry(p, q, i + 1);
        q += 0x20;
    }
    p8 = lbl_802CA518;
    o = (signed char)(*(u32*)(p8 + 4) - 1);
    for (; o >= 0; o--) {
        c = (signed char)(*(u32*)p8 - 1);
        for (; c >= 0; c--) {
            addr = (unsigned long)(p8 + (c + o * 64) * 2);
            addr = addr % 4294967296u;
            flags = *(u16*)(addr + 0x1218E);
            if (flags & 0x2000) {
                GXLoadTexObj(texarr[(flags >> 4) & 0xF], 0);
                xf = (float)(signed char)c;
                yf = (float)(signed char)o;
                xf1 = lbl_80368F8C + xf;
                yf1 = lbl_80368F8C + yf;
                GXBegin(0x98, 0, 4);
                GXPosition3f32(xf, yf, fn_8002300C(lbl_802CA518, c, o, 0));
                GXWGFifo.u8 = 0;
                GXWGFifo.u8 = 0;
                GXPosition3f32(xf1, yf, fn_8002300C(lbl_802CA518, c, o, 1));
                GXWGFifo.u8 = 1;
                GXWGFifo.u8 = 0;
                GXPosition3f32(xf, yf1, fn_8002300C(lbl_802CA518, c, o, 2));
                GXWGFifo.u8 = 0;
                GXWGFifo.u8 = 1;
                GXPosition3f32(xf1, yf1, fn_8002300C(lbl_802CA518, c, o, 3));
                GXWGFifo.u8 = 1;
                GXWGFifo.u8 = 1;
            }
        }
    }
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapModeTable(3, 0, 1, 2, 3);
    fn_80066D00(-1);
}
