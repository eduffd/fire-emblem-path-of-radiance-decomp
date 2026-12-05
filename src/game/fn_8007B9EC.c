extern void *lbl_80312040[];
extern void fn_8000C60C(void *arg0);

void fn_8007B9EC(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x54);
    if (p) {
        unsigned char idx = *(unsigned char *)((char *)p + 0x40);
        void *e = lbl_80312040[idx];
        if (e) {
            fn_8000C60C(e);
        }
        lbl_80312040[idx] = 0;
    }
}
