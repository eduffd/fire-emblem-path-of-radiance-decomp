extern void *lbl_80367140;

void fn_80007698(int arg0) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(unsigned char *)((char *)q + 0xf) = (unsigned char)arg0;
}