
asm void fn_8011CB6C(...) {
    nofralloc
    lwz r7, 0x48(r3)
    li r6, 0x0
    lwz r0, 0x4c(r3)
    subf r7, r7, r4
    lwz r8, 0x64(r3)
    subf r5, r0, r5
    lwz r4, 0x60(r3)
    lwz r0, 0xc8(r3)
    stw r6, 0xcc(r3)
    stw r0, 0xd0(r3)
    stw r4, 0xd4(r3)
    stw r8, 0xd8(r3)
    lwz r0, 0xcc(r3)
    cmpw r7, r0
    blt L1CBD0
    lwz r0, 0xd4(r3)
    cmpw r7, r0
    bgt L1CBD0
    lwz r0, 0xd0(r3)
    cmpw r5, r0
    blt L1CBD0
    lwz r0, 0xd8(r3)
    cmpw r5, r0
    bgt L1CBD0
    li r6, 0x1
    L1CBD0:
    clrlwi. r0, r6, 24
    beqlr
    srawi r0, r5, 4
    addze r4, r0
    subi r0, r4, 0x1
    stw r0, 0xec(r3)
    lwz r0, 0xec(r3)
    lwz r4, 0xb0(r3)
    cmplw r0, r4
    bltlr
    subi r0, r4, 0x1
    stw r0, 0xec(r3)
    blr
}

void fn_8011CC04(void *obj) {
    int a;
    int b;

    *(unsigned char *)((char *)obj + 0xf0) = 1;
    a = *(int *)((char *)obj + 0xb0);
    b = *(int *)((char *)obj + 0xf8);
    if (a > b)
        a = b;
    *(int *)((char *)obj + 0x64) = *(int *)((char *)obj + 0xc8) + (a << 4) + 2;
}
