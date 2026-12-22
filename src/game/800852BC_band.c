extern void GXSetZCompLoc(int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void fn_80069F04(void*);
extern void GXSetScissor(int, int, int, int);

void fn_800852BC(void* arg0) {
    GXSetZCompLoc(0);
    GXSetAlphaCompare(6, 0x80, 1, 0, 0);
    fn_80069F04(arg0);
    GXSetZCompLoc(1);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
}

void GXSetScissorRect(int arg0, short* arg1) {
    GXSetScissor(arg1[0], arg1[1], arg1[2], arg1[3]);
}
