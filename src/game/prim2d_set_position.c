extern void *lbl_80367140;

void Prim2DSetPosition(float arg0, float arg1) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x10) = arg0;
    *(float *)((char *)q + 0x14) = arg1;
}