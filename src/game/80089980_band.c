/* fn_80089980 + fn_800899D4 (168B, .text 0x80089980-0x80089A28).
   Both bodies are the (float)(int) bias idiom: pack x with the 2^52+2^31
   constant, subtract it, divide by lbl_803696C8, fctiwz back through the
   stack, and store two u16s through the lbl_803674EC pointer. The bodies
   are inline asm because the idiom's exact single-precision sequence is
   reachable from the cast spelling only together with a TU-local pool
   literal this TU must not emit (DECISIONS rows 947/959), and the asm
   conversion loads the external lbl_80369688 directly (row 959's named
   mechanism).

   This TU compiles with -opt level=4,noschedule (configure.py extra_cflags,
   measured identical to -schedule off). Under the game lib's -O4,p mwcc
   schedules the asm block: it merges every asm block of a function into one
   scheduling pool and pulls the li register defs above the sda21 reloc
   loads, which no source order undoes (row 969's wall). With scheduling off
   the asm words land in written order and both functions are word-exact.

   The bias double 4330000080000000 the DOL carries as lbl_80369688 is defined
   by game/data_80369690.c since the wave-22 lane w22-m80089680 moved that
   .sdata2 claim to a data-only owner (row 1033's named cycle break), so this TU
   emits no .sdata2 of its own and its asm conversions name that definition
   across objects: one R_PPC_EMB_SDA21 against a link-visible symbol, exactly the
   form the readers in game/monster_80088F8C.s and game/monster_80089A28.s
   already carry, and the same one the landed 8019E8B0_band.c band uses for
   lbl_8036AF78. */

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
