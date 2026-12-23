extern void *lbl_80367140;

void Prim2DEndStateSetup(void) {
    *(unsigned char *)((char *)lbl_80367140 + 0xa8) = 2;
}