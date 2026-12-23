extern void *lbl_80312040[];
extern void DestroyProcInstance(void *arg0);

void fn_8007B9EC(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x54);
    if (p) {
        unsigned char idx = *(unsigned char *)((char *)p + 0x40);
        void *e = lbl_80312040[idx];
        if (e) {
            DestroyProcInstance(e);
        }
        lbl_80312040[idx] = 0;
    }
}
