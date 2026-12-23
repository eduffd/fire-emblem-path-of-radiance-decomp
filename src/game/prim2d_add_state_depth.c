extern void *lbl_80367140;

void Prim2DAddStateDepth(float arg0) {
    float *p = (float *)((char *)lbl_80367140 + 0x28);
    *p = *p + arg0;
}