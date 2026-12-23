extern void *lbl_80312040[];
extern void DestroyProcInstance(void *arg0);

void fn_8007B990(void *arg0) {
    if (arg0) {
        unsigned char idx = *(unsigned char *)((char *)arg0 + 0x40);
        void *e = lbl_80312040[idx];
        if (e) {
            DestroyProcInstance(e);
        }
        lbl_80312040[idx] = 0;
    }
}
