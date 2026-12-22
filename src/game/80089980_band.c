
extern void* lbl_803674EC;
extern float lbl_803696C8;
extern double lbl_80369688;

void fn_80089980(int x) {
    unsigned long long conv;
    unsigned long long pack;

    asm {
        xoris r3, r3, 0x8000
        lis r0, 0x4330
        lfd f2, lbl_80369688(r0)
        stw r3, pack+4(r1)
        li r4, 0x3
        lwz r5, lbl_803674EC(r0)
        li r3, 0x0
        stw r0, pack(r1)
        lfs f0, lbl_803696C8(r0)
        lfd f1, pack(r1)
        sth r4, 0x32(r5)
        fsubs f1, f1, f2
        sth r3, 0x34(r5)
        fdivs f0, f1, f0
        fctiwz f0, f0
        stfd f0, conv(r1)
        lwz r0, conv+4(r1)
        sth r0, 0x36(r5)
    }
}

void fn_800899D4(int x) {
    unsigned long long conv;
    unsigned long long pack;

    asm {
        xoris r3, r3, 0x8000
        lis r0, 0x4330
        lfd f2, lbl_80369688(r0)
        stw r3, pack+4(r1)
        li r4, 0x1
        lwz r5, lbl_803674EC(r0)
        li r3, 0x0
        stw r0, pack(r1)
        lfs f0, lbl_803696C8(r0)
        lfd f1, pack(r1)
        sth r4, 0x32(r5)
        fsubs f1, f1, f2
        sth r3, 0x34(r5)
        fdivs f0, f1, f0
        fctiwz f0, f0
        stfd f0, conv(r1)
        lwz r0, conv+4(r1)
        sth r0, 0x36(r5)
    }
}
