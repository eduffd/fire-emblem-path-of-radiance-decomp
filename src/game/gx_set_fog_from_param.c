typedef struct GXColor {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
} GXColor;

typedef struct GXFogAdjTable {
    unsigned short r[10];
} GXFogAdjTable;

typedef struct FogParam {
    unsigned char type;
    unsigned char r;
    unsigned char g;
    unsigned char b;
    float startz;
    float endz;
} FogParam;

typedef struct FogView {
    unsigned char pad[0x24];
    float projmtx[4][4];
    unsigned char pad64[0x11c];
    float nearz;
    float farz;
} FogView;

extern void GXSetFog(int type, float startz, float endz, float nearz, float farz, GXColor color);
extern void GXInitFogAdjTable(GXFogAdjTable *table, unsigned short width, float (*projmtx)[4]);
extern void GXSetFogRangeAdj(int enable, unsigned short center, GXFogAdjTable *table);

extern FogParam *lbl_80366DD4;
extern unsigned char lbl_80366DD8;
extern FogView *lbl_803672F8;
extern int lbl_80285E70[];
extern GXColor lbl_80369220;
extern float lbl_80369224;
extern float lbl_80369234;
extern float lbl_80369240;
extern float lbl_80369244;
extern GXColor lbl_8036C440;

void GXSetFogFromParam(int arg0) {
    FogParam *param;
    FogView *view;
    GXColor color;
    GXFogAdjTable table;
    int fogtype;

    param = lbl_80366DD4;
    fogtype = arg0;
    switch (arg0) {
    case 7:
        if (lbl_80366DD8 == 6) {
            return;
        }
        fogtype = param->type;
        lbl_80366DD8 = 8;
        break;
    case 8:
        fogtype = param->type;
        lbl_80366DD8 = 8;
        break;
    case 6:
        lbl_80366DD8 = 6;
        fogtype = 0;
        break;
    }
    if (fogtype == 0) {
        GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, lbl_8036C440);
        GXSetFogRangeAdj(0, 0, 0);
    } else {
        color = lbl_80369220;
        color.r = param->r;
        color.g = param->g;
        color.b = param->b;
        view = lbl_803672F8;
        GXSetFog(lbl_80285E70[fogtype], param->startz, param->endz, view->nearz, view->farz, color);
        GXInitFogAdjTable(&table, 640, view->projmtx);
        GXSetFogRangeAdj(1, 320, &table);
    }
}
