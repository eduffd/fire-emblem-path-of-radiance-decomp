extern void *lbl_80367140;

void fn_80009B98(void) {
    *(int *)((char *)lbl_80367140 + 0x2c) = 0;
    *(int *)((char *)lbl_80367140 + 0x30) = 0;
    *(unsigned short *)((char *)lbl_80367140 + 0x20) &= ~0x7000;
}

void fn_80009BC0(int arg0, int arg1) {
    *(int *)((char *)lbl_80367140 + 0x2c) = arg0;
    *(int *)((char *)lbl_80367140 + 0x30) = arg1;
    *(unsigned short *)((char *)lbl_80367140 + 0x20) &= ~0x7000;
    *(unsigned short *)((char *)lbl_80367140 + 0x20) |= 0x2000;
}