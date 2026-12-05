extern void *lbl_80312040[];
extern void fn_8000C60C(void *arg0);

void fn_8007B990(void *arg0) {
    if (arg0) {
        unsigned char idx = *(unsigned char *)((char *)arg0 + 0x40);
        void *e = lbl_80312040[idx];
        if (e) {
            fn_8000C60C(e);
        }
        lbl_80312040[idx] = 0;
    }
}
