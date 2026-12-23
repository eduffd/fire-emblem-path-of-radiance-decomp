extern void *lbl_80367140;

void Prim2DBeginStateSetup(void) {
    *(unsigned char *)((char *)lbl_80367140 + 0xa8) = 1;
}