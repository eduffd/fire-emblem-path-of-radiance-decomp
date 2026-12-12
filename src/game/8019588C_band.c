/* Band of game/monster_8019588C.s: .text 0x8019588C-0x801959FC (FIED-21
   Wave 1, lane fied21-w5). fn_8019588C (60B) + fn_801958C8 (308B), both whole-
   body asm-block transcriptions (row-997 mechanism) of the signed int->double
   dance; fn_801958C8 is a leaf sort loop with a tail dance. This TU compiles
   with -opt level=4,noschedule (configure.py extra_cflags, the 80089980_band.c
   precedent): under the game lib's -O4,p the scheduler hoists the pack stw
   above the sda21 bias lfd in fn_8019588C (row-969 wall); with scheduling off
   the asm words land in written order and both functions are word-exact.
   The bias double 0x4330000080000000 lives at lbl_8036AE60 and the float
   constant at lbl_8036AE50 (both .sdata2, named, claimed by their data TUs):
   the asm operand forms `lbl_8036AE60(r0)` / `lbl_8036AE50(r0)` assemble to
   one R_PPC_EMB_SDA21 against the named symbol, so this TU emits no .sdata2
   of its own and shifts no pool. fn_801958C8's swap scratch is three int
   locals declared t2,t1,t0 (the first-declared int lands at the higher slot
   under the u64 pack) and the u64 pack last (lands at 0x18). */

extern double lbl_8036AE60;
extern float lbl_8036AE50;

void fn_8019588C(void* arg0, int arg1) {
    unsigned long long pk;

    asm {
        xoris r4, r4, 0x8000
        lis r0, 0x4330
        lfd f1, lbl_8036AE60(r0)
        stw r4, pk+4(r1)
        lfs f2, 0x10(r3)
        stw r0, pk(r1)
        lfd f0, pk(r1)
        stfs f2, 0x14(r3)
        fsubs f1, f0, f1
        lfs f0, lbl_8036AE50(r0)
        stfs f1, 0x18(r3)
        stfs f0, 0x1c(r3)
    }
}

void fn_801958C8(void* arg0, int arg1, float* arg2) {
    int t2;
    int t1;
    int t0;
    unsigned long long pk;

    asm {
        li r7, 0x0
        lfs f2, 0x0(r5)
        lbz r0, 0x8(r3)
        lfs f1, 0x4(r5)
        mulli r6, r0, 0xc
        lfs f0, 0x8(r5)
        addi r5, r6, 0xa0
        add r5, r3, r5
        stfs f2, 0x0(r5)
        stfs f1, 0x4(r5)
        stfs f0, 0x8(r5)
        lbz r0, 0x8(r3)
        slwi r0, r0, 2
        add r5, r3, r0
        stw r4, 0x20(r5)
        lbz r4, 0x8(r3)
        addi r0, r4, 0x1
        stb r0, 0x8(r3)
        b L8C_out
    L8C_loop:
        mr r8, r3
        mr r9, r3
        li r6, 0x0
        b L8C_icond
    L8C_inner:
        lwz r5, 0x20(r8)
        lwz r4, 0x24(r8)
        cmpw r5, r4
        ble L8C_skip
        addi r0, r6, 0x1
        stw r4, 0x20(r8)
        mulli r4, r0, 0xc
        stw r5, 0x24(r8)
        addi r10, r4, 0xa0
        lwz r5, 0xa0(r9)
        add r10, r3, r10
        lwz r4, 0xa4(r9)
        lwz r0, 0xa8(r9)
        lfs f0, 0x0(r10)
        stw r5, t0(r1)
        stfs f0, 0xa0(r9)
        lfs f2, t0(r1)
        lfs f0, 0x4(r10)
        stw r4, t1(r1)
        stfs f0, 0xa4(r9)
        lfs f1, t1(r1)
        lfs f0, 0x8(r10)
        stw r0, t2(r1)
        stfs f0, 0xa8(r9)
        lfs f0, t2(r1)
        stfs f2, 0x0(r10)
        stfs f1, 0x4(r10)
        stfs f0, 0x8(r10)
    L8C_skip:
        addi r8, r8, 0x4
        addi r9, r9, 0xc
        addi r6, r6, 0x1
    L8C_icond:
        lbz r0, 0x8(r3)
        subf r4, r7, r0
        subi r0, r4, 0x1
        cmpw r6, r0
        blt L8C_inner
        addi r7, r7, 0x1
    L8C_out:
        lbz r0, 0x8(r3)
        cmpw r7, r0
        blt L8C_loop
        slwi r4, r0, 2
        lis r0, 0x4330
        add r4, r3, r4
        stw r0, pk(r1)
        lwz r0, 0x1c(r4)
        lfd f1, lbl_8036AE60(r0)
        xoris r0, r0, 0x8000
        stw r0, pk+4(r1)
        lfd f0, pk(r1)
        fsubs f0, f0, f1
        stfs f0, 0x18(r3)
    }
}

