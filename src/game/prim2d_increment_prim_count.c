extern void *lbl_80367140;

void Prim2DIncrementPrimCount(void) {
    short *p = (short *)((char *)lbl_80367140 + 0x92);
    *p = *p + 1;
}