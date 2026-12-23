typedef struct Unk {
    unsigned char pad00[0x14];
    unsigned char* field14;
} Unk;
typedef struct Unk2 {
    unsigned int field00;
    unsigned char pad04[0x8C];
    void* field90;
} Unk2;
typedef struct Unk3 {
    unsigned char pad00[0x1A0];
    unsigned int field1A0;
} Unk3;
typedef struct TexObj {
    unsigned int dummy[8];
} TexObj;
extern void* fn_8006A37C(void);
extern void* fn_8006A374(void);
extern int fn_80069EA8(void);
extern int fn_80069E18(void);
extern int fn_80069DBC(void);
extern void GXInitTexObjFromEntry(int, void*, unsigned short);
extern void fn_80069010(void*, void*);
extern void fn_800690D4(void*, void*, void*);
extern void fn_80069810(void*, int, void*, void*);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevOp(int, int);
extern void GXSetTexCoordGen2(int, int, int, unsigned int, int, unsigned int);
extern void GXLoadTexObj(void*, int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);

int GXSetupTevStage(Unk* a, int b) {
    Unk2* c;
    void* e;
    Unk3* d;
    int stage;
    int map;
    int coord;
    TexObj texObj;
    c = fn_8006A37C();
    e = fn_8006A374();
    d = c->field90;
    stage = fn_80069EA8();
    if ((c->field00 & 0x2000) != 0) {
        GXSetTevOrder(stage, 0xFF, 0xFF, 4);
        GXSetTevOp(stage, 4);
    } else {
        GXInitTexObjFromEntry(b, &texObj, *(unsigned short*)(a->field14 + 4));
        map = fn_80069E18();
        coord = fn_80069DBC();
        GXSetTexCoordGen2(coord, 1, 4, 0x3C, 0, 0x7D);
        GXLoadTexObj(&texObj, map);
        GXSetTevOrder(stage, coord, map, 4);
        GXSetTevOp(stage, 0);
    }
    if ((d->field1A0 & 1) != 0) {
        GXSetTevSwapModeTable(1, 1, 1, 1, 3);
        GXSetTevSwapMode(stage, 0, 1);
        GXSetTevColorIn(stage, 0xF, 8, 0xA, 0xA);
        GXSetTevColorOp(stage, 0, 2, 3, 1, 0);
        GXSetTevAlphaIn(stage, 7, 4, 5, 7);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    }
    fn_80069010(c, e);
    fn_800690D4(c, e, a);
    fn_80069810(c, 0, e, a);
    return 1;
}
