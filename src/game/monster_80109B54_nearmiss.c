/* UNREGISTERED preserved near-miss draft for game/monster_80109B54.s
   fn_80109B54 (.text 0x80109B54-0x80109BA8, 84B), FIED-12B lane.
   NOT registered; the .s and its split row are untouched; every probe
   compiled from /tmp, never from the build.

   The .text shape is SOLVED. This spelling emits the DOL's
   21-instruction sequence EXACTLY - all 21 words, including the three
   f30 reloads (instructions 3/7/13) and the f34-before-f8 tail order
   (lfs f2,0x34 then lfs f0,0x8 then fmuls f0,f1,f0) - with 60.0f as a
   TU-private pool literal. The residue is the pool home, not the code.

   The wall (why this is not landable). The DOL's two sda21 operands
   live 24 bytes apart: the cast-dance magic at 0x8036A128 (word
   C8 42 95 C8, lfd f2) and 60.0f at 0x8036A140 (word C0 22 95 E0,
   lfs f1). mwcc packs a slice-TU's .sdata2 pool contiguously: align-4
   60.0f @0, pad, align-8 magic @8 (16B total, measured in every
   probe). One contiguous pool cannot place both literals at the DOL
   addresses, so no home grant (rows 1100/1455/1459 mechanics; staged
   placeholder game/data_8036A128.c claiming 0x8036A128-0x8036A130)
   can serve both. o2dol masks sda21 rA+disp pre-link, so the masked
   .text reads exact while the pool home is the open question; the
   DOL words carry r2 because the linker rewrites the r0 placeholder
   base at link time (proven by fn_80103EA4 landing relink-PASS).

   The extern lever is walled. An extern reference to the shared
   lbl_8036A140 resolves the address but never reproduces the DOL's
   hoisted schedule - instruction 6 into f1, immediately after the arg
   store (stfs f1,0x8(r4)) clobbers f1. Measured across 12 compiled
   shapes (v1-v9, v12-v14):
     v3  private literal        instruction 6, f1   EXACT (.text)
     v5  extern use-site        instruction 13, f1
     v6  extern top decl-init   instruction 3, f3
     v8  nested-block decl-init instruction 7, f3
     v12 deferred assignment    instruction 7, f3
     v13 extern const           instruction 5, f3 (hoisted ABOVE the store)
     v14 extern volatile        identical to v12
   The private literal is the only shape that hoists to instruction 6
   into f1; the extern shapes schedule at the use site or the decl
   point and always color f3.

   Retry levers. (a) A source spelling that makes mwcc schedule an
   extern .sdata2 load at instruction 6 into f1 - none of the
   position/qualifier levers above did. (b) A pool-layout mechanism
   that splits one TU's .sdata2 across two homes - none known; dtk
   places a section contiguously.

   Grant plan if the schedule ever falls. Magic home transferred from
   the staged placeholder game/data_8036A128.c at flip time (the
   granted label leaves main.elf's symtab; the home is spent); 9
   sibling readers repointed `lbl_8036A128@sda21(r0)` ->
   `lbl_8036A120@sda21+8(r0)` (row-599 syntax, link-proven by
   autoproc_800561C8.s): monster_80108A18.s lines 215/623/887/895/
   1133/1141 and monster_80109BB4.s lines 525/949/1092. The 60.0f
   stays the extern (its address is already the shared lbl_8036A140).

void fn_80109B54(void *arg0, float arg1) {
    *(float *)((char *)(*(void **)((char *)arg0 + 0x30)) + 8) = arg1;
    *(float *)((char *)arg0 + 0x34) =
        (float)(*(unsigned char *)((char *)(*(void **)((char *)arg0 + 0x30)) + 4));
    *(float *)((char *)arg0 + 0x38) =
        *(float *)((char *)arg0 + 0x34) /
        (60.0f * *(float *)((char *)(*(void **)((char *)arg0 + 0x30)) + 8));
}