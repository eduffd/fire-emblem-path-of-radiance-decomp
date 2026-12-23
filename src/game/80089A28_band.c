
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
extern float EvaluateEaseCurve(int, float, float, float, float);
extern void fn_80202B3C(void*, float, float, float, float, float, float);
extern void BuildTranslationMatrix(void*, float, float, float);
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
        base = EvaluateEaseCurve(0, lbl_803696B4, lbl_803696CC, (float)p->f34, (float)p->f36);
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
        base = EvaluateEaseCurve(0, lbl_80369690, lbl_803696D0, (float)p->f34, (float)p->f36);
        mode = 1;
        if (p->f34 >= p->f36) {
            p->f32 = 0;
        }
        break;
    }
    fn_80202B3C(mtx, lbl_80369690, lbl_80369694, lbl_80369690, lbl_80369698, lbl_80369690, lbl_8036969C);
    GXSetProjection(mtx, 1);
    BuildTranslationMatrix(mtx, lbl_80369690, lbl_80369690, lbl_803696A0);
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
