
extern char lbl_80366DA4;
extern void *lbl_80367140;
extern float lbl_80368B90;

void Prim2DSetText(char *arg0) {
    char *g;
    char *s;
    char *src;
    char *dst;
    int n;
    char *f4;
    unsigned int w;

    g = lbl_80367140;
    n = 1;
    s = *(char **)(g + 0xC);
    f4 = *(char **)(s + 0x4);
    src = arg0;
    if (src == 0) {
        src = &lbl_80366DA4;
    }
    while (*src++ != 0) {
        n++;
    }
    src -= n;
    w = (n + 3) & 0xFC;
    if (w > 0xD4) {
        w = 0xD4;
    }
    dst = *(char **)(g + 8);
    *(char **)(g + 8) = dst + w;
    while (*src != 0) {
        *dst++ = *src++;
    }
    *dst = 0;
    *(unsigned char *)(f4 + 5) += (unsigned char)w;
    *(unsigned char *)(f4 + 0x18) = *(unsigned char *)(f4 + 0xC);
    *(unsigned char *)(f4 + 0x19) = *(unsigned char *)(f4 + 0xD);
    *(unsigned char *)(f4 + 0x1A) = *(unsigned char *)(f4 + 0xE);
    *(unsigned char *)(f4 + 0x1B) = *(unsigned char *)(f4 + 0xF);
}

asm void fn_800071D8(...) {
    nofralloc
    lfs f0, lbl_80368B90(r0)
    clrlwi r0, r3, 24
    stwu r1, -0x10(r1)
    cntlzw r0, r0
    fmuls f0, f0, f1
    extrwi r0, r0, 1, 26
    lwz r3, lbl_80367140(r0)
    fctiwz f0, f0
    lwz r4, 0xc(r3)
    neg r3, r0
    lwz r4, 0x4(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh r0, r0
    andc r0, r0, r3
    sth r0, 0x26(r4)
    addi r1, r1, 0x10
    blr
}

asm void fn_80007220(...) {
    nofralloc
    lfs f0, lbl_80368B90(r0)
    clrlwi r0, r3, 24
    stwu r1, -0x10(r1)
    cntlzw r0, r0
    fmuls f0, f0, f1
    extrwi r0, r0, 1, 26
    lwz r3, lbl_80367140(r0)
    fctiwz f0, f0
    lwz r4, 0xc(r3)
    neg r3, r0
    lwz r4, 0x4(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh r0, r0
    andc r0, r0, r3
    sth r0, 0x24(r4)
    addi r1, r1, 0x10
    blr
}
