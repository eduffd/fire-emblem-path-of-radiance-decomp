extern void *lbl_80312040[];

void fn_8007B01C(void *arg0) {
    unsigned char *e = (unsigned char *)lbl_80312040[*(int *)((char *)arg0 + 0x60)];
    *(int *)((char *)arg0 + 0x68) = 0;
    *(int *)((char *)arg0 + 0x6c) = e[0x42];
}
