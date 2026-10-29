extern void GXSetTexCoordGen2(int, int, int, unsigned int, int, unsigned int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevOp(int, int);

void fn_8001185C(void) {
    GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 0xA);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 4, 5, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevOrder(0, 0, 0, 4);
}

void fn_80011910(void) {
    GXSetTexCoordGen2(0, 1, 4, 0x21, 0, 0x7D);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 1, 4);
}
