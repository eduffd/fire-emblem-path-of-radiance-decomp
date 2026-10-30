/* Wave-17 decode probe for game/monster_801D3D3C.s fn_801D3D3C (19204B,
   .text 0x801D3D3C-0x801D8840), lane w17-m801d2fdc. UNREGISTERED preserve:
   not listed in configure.py, compiled only as a standalone trial.

   CONFIRMED MECHANISM (DECISIONS row 1002): the dispatch tree transcribed as
   hand-spelled if/goto chains in .s layout order reproduces the DOL tree
   exactly. Spelling per node: `if (v == K) goto <case body>;` then
   `if (v >= K) goto <right subtree>;` with the left child as plain
   fallthrough (or `goto <target>;` when the .s has an explicit b). mwcc
   emits cmpwi/beq/bge in the DOL order and does NOT re-derive a switch from
   goto chains, so the row-988 non-member-pivot switch wall does not apply.
   Measured 350/350 tree nodes identical (mnemonic + pivot + target kind),
   switch value held in r0 across the tree like the DOL.
   Artifact .verify/w17-m801d2fdc/pivot_compare.txt; generator
   gen_tree.py + compare_tree.py, probe dis probe.dis.

   REGISTER-HOME MAPPING (probe vs DOL, first-diff offset +0x00):
     arg0 home      probe r29 vs DOL r30
     base (r31)     probe r31 = DOL r31 (r31 = arg0->0x30, switch on *(int*)r31)
     body c24 home  probe r30 vs DOL r24 (case 0x0 body, first real body)
     fn_800D3590 result  probe DROPPED (dead in probe) vs DOL r28
     fn_801DE370 result  probe DROPPED (dead in probe) vs DOL r29
   The one-slot callee-saved slide comes from the probe's dead r28/r29 call
   results; in the full fn they are live, so homes are expected to restore.

   PROBE CAVEATS: case 0x0's body is transcribed for real (matches the DOL
   instruction-for-instruction except the home pair above); all other 121
   case bodies are sink-store stubs (mwcc merged them to 96 li sites), so
   branch displacements to bodies differ from the DOL by construction. The
   head's lbl_803682EC byte test, the two lbl_80367240 loads, and the
   r31/r30/r28/r29 live set are NOT yet home-exact (see probe.dis head).

   NEXT LEVER: transcribe the remaining 115 case bodies via the row-952/963
   lever kit (named base locals, asm-block vcalls, positive-condition
   spelling), register, and measure the full 19KB pass block-by-block.
*/

extern int lbl_80367240;
extern int lbl_803682E8;
extern signed char lbl_803682EC;
extern int lbl_803682F0;
extern int lbl_probe_sink;
extern void* fn_800D3590(int*);
extern void* fn_801DE370(int*);
extern void fn_801DBD84(void*);
extern void fn_801E2594(int*);
extern void fn_801E3118(int*, void*, unsigned int);

void fn_801D3D3C(void* arg0)
{
    void* r30 = arg0;
    void* r31;
    void* r28;
    void* r29;
    int v;

    r31 = *(void**)((char*)r30 + 0x30);
    r28 = fn_800D3590(&lbl_80367240);
    r29 = fn_801DE370(&lbl_80367240);
    if (lbl_803682EC == 0) {
        lbl_803682E8 = 1;
        lbl_803682EC = 1;
    }
    v = *(int*)r31;
L_801D3D84:
    if (v == 0x1A1) goto B_801D6C80;
    if (v >= 0x1A1) goto L_801D4064;
    if (v == 0x71) goto B_801D58C4;
    if (v >= 0x71) goto L_801D3F10;
    if (v == 0x1C) goto B_801D4E98;
    if (v >= 0x1C) goto L_801D3E68;
    if (v == 0xD) goto B_801D4B10;
    if (v >= 0xD) goto L_801D3E10;
    if (v == 0x6) goto B_801D46A4;
    if (v >= 0x6) goto L_801D3DE8;
    if (v == 0x3) goto B_801D4344;
    if (v >= 0x3) goto L_801D3DDC;
    if (v == 0x0) goto B_801D4300;
    goto TAIL;
L_801D3DDC:
    if (v >= 0x5) goto B_801D4664;
    goto TAIL;
L_801D3DE8:
    if (v == 0xA) goto B_801D4868;
    if (v >= 0xA) goto L_801D3E04;
    if (v == 0x8) goto B_801D4790;
    if (v >= 0x8) goto B_801D47C4;
    goto B_801D4708;
L_801D3E04:
    if (v >= 0xC) goto TAIL;
    goto B_801D4A38;
L_801D3E10:
    if (v == 0x14) goto B_801D4D5C;
    if (v >= 0x14) goto L_801D3E44;
    if (v == 0x11) goto B_801D4C70;
    if (v >= 0x11) goto L_801D3E38;
    if (v == 0xF) goto B_801D4B90;
    if (v >= 0xF) goto B_801D4C24;
    goto B_801D4B50;
L_801D3E38:
    if (v >= 0x13) goto B_801D4CDC;
    goto B_801D4CBC;
L_801D3E44:
    if (v == 0x19) goto B_801D4DDC;
    if (v >= 0x19) goto L_801D3E5C;
    if (v >= 0x18) goto B_801D4D9C;
    goto TAIL;
L_801D3E5C:
    if (v >= 0x1B) goto B_801D4E78;
    goto B_801D4E28;
L_801D3E68:
    if (v == 0x32) goto B_801D517C;
    if (v >= 0x32) goto L_801D3EC8;
    if (v == 0x23) goto B_801D4FCC;
    if (v >= 0x23) goto L_801D3EA4;
    if (v == 0x1F) goto TAIL;
    if (v >= 0x1F) goto L_801D3E98;
    if (v >= 0x1E) goto B_801D4F48;
    goto TAIL;
L_801D3E98:
    if (v >= 0x21) goto TAIL;
    goto B_801D4F94;
L_801D3EA4:
    if (v == 0x2D) goto B_801D5054;
    if (v >= 0x2D) goto L_801D3EBC;
    if (v == 0x28) goto B_801D500C;
    goto TAIL;
L_801D3EBC:
    if (v >= 0x2F) goto TAIL;
    goto B_801D50F4;
L_801D3EC8:
    if (v == 0x64) goto B_801D5568;
    if (v >= 0x64) goto L_801D3EEC;
    if (v == 0x3C) goto B_801D5398;
    if (v >= 0x3C) goto TAIL;
    if (v == 0x37) goto B_801D5368;
    goto TAIL;
L_801D3EEC:
    if (v == 0x6A) goto B_801D5660;
    if (v >= 0x6A) goto L_801D3F04;
    if (v >= 0x69) goto B_801D5624;
    goto TAIL;
L_801D3F04:
    if (v == 0x6E) goto B_801D5894;
    goto TAIL;
L_801D3F10:
    if (v == 0xDC) goto B_801D6400;
    if (v >= 0xDC) goto L_801D3FC8;
    if (v == 0x87) goto B_801D5FD8;
    if (v >= 0x87) goto L_801D3F74;
    if (v == 0x78) goto B_801D5EBC;
    if (v >= 0x78) goto L_801D3F5C;
    if (v == 0x75) goto B_801D5B98;
    if (v >= 0x75) goto L_801D3F50;
    if (v == 0x73) goto B_801D592C;
    if (v >= 0x73) goto B_801D59A4;
    goto TAIL;
L_801D3F50:
    if (v >= 0x77) goto B_801D5DD4;
    goto B_801D5BF8;
L_801D3F5C:
    if (v == 0x82) goto B_801D5F48;
    if (v >= 0x82) goto TAIL;
    if (v == 0x7D) goto B_801D5ED8;
    goto TAIL;
L_801D3F74:
    if (v == 0xD2) goto B_801D6340;
    if (v >= 0xD2) goto L_801D3FA4;
    if (v == 0xCD) goto B_801D60DC;
    if (v >= 0xCD) goto L_801D3F98;
    if (v == 0xC8) goto B_801D6004;
    goto TAIL;
L_801D3F98:
    if (v >= 0xCF) goto TAIL;
    goto B_801D610C;
L_801D3FA4:
    if (v == 0xD6) goto TAIL;
    if (v >= 0xD6) goto L_801D3FBC;
    if (v >= 0xD5) goto B_801D6370;
    goto TAIL;
L_801D3FBC:
    if (v >= 0xD8) goto TAIL;
    goto B_801D63D8;
L_801D3FC8:
    if (v == 0x145) goto B_801D6654;
    if (v >= 0x145) goto L_801D401C;
    if (v == 0x136) goto B_801D65BC;
    if (v >= 0x136) goto L_801D4004;
    if (v == 0x131) goto B_801D653C;
    if (v >= 0x131) goto L_801D3FF8;
    if (v == 0x12C) goto B_801D6480;
    goto TAIL;
L_801D3FF8:
    if (v >= 0x133) goto TAIL;
    goto B_801D656C;
L_801D4004:
    if (v == 0x140) goto B_801D663C;
    if (v >= 0x140) goto TAIL;
    if (v == 0x13B) goto B_801D65DC;
    goto TAIL;
L_801D401C:
    if (v == 0x196) goto B_801D67D8;
    if (v >= 0x196) goto L_801D404C;
    if (v == 0x193) goto B_801D6730;
    if (v >= 0x193) goto L_801D4040;
    if (v == 0x190) goto B_801D66DC;
    goto TAIL;
L_801D4040:
    if (v >= 0x195) goto B_801D67A8;
    goto TAIL;
L_801D404C:
    if (v == 0x19F) goto B_801D6C38;
    if (v >= 0x19F) goto TAIL;
    if (v == 0x19A) goto B_801D6A50;
    goto TAIL;
L_801D4064:
    if (v == 0x2E9) goto B_801D7BA4;
    if (v >= 0x2E9) goto L_801D41C8;
    if (v == 0x25D) goto B_801D7364;
    if (v >= 0x25D) goto L_801D4128;
    if (v == 0x201) goto B_801D70DC;
    if (v >= 0x201) goto L_801D40E0;
    if (v == 0x1F8) goto TAIL;
    if (v >= 0x1F8) goto L_801D40B8;
    if (v == 0x1F4) goto B_801D6D68;
    if (v >= 0x1F4) goto L_801D40AC;
    if (v == 0x1A4) goto B_801D6CE0;
    goto TAIL;
L_801D40AC:
    if (v >= 0x1F7) goto B_801D6DBC;
    goto TAIL;
L_801D40B8:
    if (v == 0x1FE) goto B_801D7064;
    if (v >= 0x1FE) goto L_801D40D4;
    if (v == 0x1FA) goto B_801D6E5C;
    if (v >= 0x1FA) goto TAIL;
    goto B_801D6E2C;
L_801D40D4:
    if (v >= 0x200) goto B_801D70C4;
    goto TAIL;
L_801D40E0:
    if (v == 0x20D) goto B_801D7204;
    if (v >= 0x20D) goto L_801D4110;
    if (v == 0x208) goto B_801D7184;
    if (v >= 0x208) goto L_801D4104;
    if (v == 0x203) goto B_801D7144;
    goto TAIL;
L_801D4104:
    if (v == 0x20A) goto B_801D71A4;
    goto TAIL;
L_801D4110:
    if (v == 0x258) goto B_801D72C0;
    if (v >= 0x258) goto TAIL;
    if (v == 0x212) goto B_801D72A4;
    goto TAIL;
L_801D4128:
    if (v == 0x2BC) goto B_801D7720;
    if (v >= 0x2BC) goto L_801D418C;
    if (v == 0x269) goto B_801D7698;
    if (v >= 0x269) goto L_801D4168;
    if (v == 0x262) goto B_801D757C;
    if (v >= 0x262) goto L_801D4158;
    if (v >= 0x25F) goto TAIL;
    goto B_801D7394;
L_801D4158:
    if (v == 0x267) goto B_801D75A0;
    if (v >= 0x267) goto B_801D75E0;
    goto TAIL;
L_801D4168:
    if (v == 0x26C) goto B_801D76C4;
    if (v >= 0x26C) goto L_801D4180;
    if (v >= 0x26B) goto TAIL;
    goto B_801D76A4;
L_801D4180:
    if (v == 0x28A) goto B_801D7700;
    goto TAIL;
L_801D418C:
    if (v == 0x2D0) goto B_801D7B60;
    if (v >= 0x2D0) goto L_801D41B0;
    if (v == 0x2C6) goto B_801D7908;
    if (v >= 0x2C6) goto TAIL;
    if (v == 0x2C1) goto B_801D78D8;
    goto TAIL;
L_801D41B0:
    if (v == 0x2E4) goto B_801D7B90;
    if (v >= 0x2E4) goto TAIL;
    if (v == 0x2D5) goto B_801D7B74;
    goto TAIL;
L_801D41C8:
    if (v == 0x357) goto B_801D815C;
    if (v >= 0x357) goto L_801D4270;
    if (v == 0x325) goto B_801D7D40;
    if (v >= 0x325) goto L_801D4228;
    if (v == 0x2F8) goto B_801D7BF0;
    if (v >= 0x2F8) goto L_801D4204;
    if (v == 0x2F3) goto B_801D7BD4;
    if (v >= 0x2F3) goto TAIL;
    if (v == 0x2EE) goto B_801D7BC0;
    goto TAIL;
L_801D4204:
    if (v == 0x320) goto B_801D7C20;
    if (v >= 0x320) goto L_801D421C;
    if (v == 0x2FD) goto B_801D7C04;
    goto TAIL;
L_801D421C:
    if (v >= 0x322) goto TAIL;
    goto B_801D7C74;
L_801D4228:
    if (v == 0x32F) goto B_801D8074;
    if (v >= 0x32F) goto L_801D4258;
    if (v == 0x32A) goto B_801D7FDC;
    if (v >= 0x32A) goto L_801D424C;
    if (v >= 0x327) goto TAIL;
    goto B_801D7D70;
L_801D424C:
    if (v == 0x32D) goto B_801D800C;
    goto TAIL;
L_801D4258:
    if (v == 0x352) goto B_801D8118;
    if (v >= 0x352) goto TAIL;
    if (v == 0x334) goto B_801D809C;
    goto TAIL;
L_801D4270:
    if (v == 0x3DE) goto B_801D8280;
    if (v >= 0x3DE) goto L_801D42C4;
    if (v == 0x3A7) goto B_801D8224;
    if (v >= 0x3A7) goto L_801D42AC;
    if (v == 0x389) goto B_801D81B8;
    if (v >= 0x389) goto L_801D42A0;
    if (v == 0x384) goto B_801D8168;
    goto TAIL;
L_801D42A0:
    if (v == 0x3A2) goto B_801D81D4;
    goto TAIL;
L_801D42AC:
    if (v == 0x3BB) goto B_801D8274;
    if (v >= 0x3BB) goto TAIL;
    if (v == 0x3B6) goto B_801D8230;
    goto TAIL;
L_801D42C4:
    if (v == 0x3ED) goto B_801D83B4;
    if (v >= 0x3ED) goto L_801D42E8;
    if (v == 0x3E8) goto B_801D8350;
    if (v >= 0x3E8) goto TAIL;
    if (v == 0x3E3) goto B_801D82D4;
    goto TAIL;
L_801D42E8:
    if (v == 0x3F7) goto B_801D87D8;
    if (v >= 0x3F7) goto TAIL;
    if (v == 0x3F2) goto B_801D861C;
    goto TAIL;
B_801D4300:
    {
        int c24 = *(signed char*)((char*)r31 + 0x11);
        fn_801DBD84(r30);
        *(char*)((char*)r31 + 0x11) = (char)c24;
        fn_801E2594(&lbl_803682F0);
        {
            unsigned int b10 = *(unsigned char*)((char*)r31 + 0x10);
            fn_801E3118(&lbl_803682F0, r30, (unsigned int)__cntlzw(1 - b10) >> 5);
        }
        *(int*)r31 = 3;
    }
    goto TAIL;
B_801D4344:
    lbl_probe_sink = 0x3;
    goto TAIL;
B_801D4664:
    lbl_probe_sink = 0x801D4664;
    goto TAIL;
B_801D46A4:
    lbl_probe_sink = 0x6;
    goto TAIL;
B_801D4708:
    lbl_probe_sink = 0x801D4708;
    goto TAIL;
B_801D4790:
    lbl_probe_sink = 0x8;
    goto TAIL;
B_801D47C4:
    lbl_probe_sink = 0x801D47C4;
    goto TAIL;
B_801D4868:
    lbl_probe_sink = 0xA;
    goto TAIL;
B_801D4A38:
    lbl_probe_sink = 0x801D4A38;
    goto TAIL;
B_801D4B10:
    lbl_probe_sink = 0xD;
    goto TAIL;
B_801D4B50:
    lbl_probe_sink = 0x801D4B50;
    goto TAIL;
B_801D4B90:
    lbl_probe_sink = 0xF;
    goto TAIL;
B_801D4C24:
    lbl_probe_sink = 0x801D4C24;
    goto TAIL;
B_801D4C70:
    lbl_probe_sink = 0x11;
    goto TAIL;
B_801D4CBC:
    lbl_probe_sink = 0x801D4CBC;
    goto TAIL;
B_801D4CDC:
    lbl_probe_sink = 0x801D4CDC;
    goto TAIL;
B_801D4D5C:
    lbl_probe_sink = 0x14;
    goto TAIL;
B_801D4D9C:
    lbl_probe_sink = 0x801D4D9C;
    goto TAIL;
B_801D4DDC:
    lbl_probe_sink = 0x19;
    goto TAIL;
B_801D4E28:
    lbl_probe_sink = 0x801D4E28;
    goto TAIL;
B_801D4E78:
    lbl_probe_sink = 0x801D4E78;
    goto TAIL;
B_801D4E98:
    lbl_probe_sink = 0x1C;
    goto TAIL;
B_801D4F48:
    lbl_probe_sink = 0x801D4F48;
    goto TAIL;
B_801D4F94:
    lbl_probe_sink = 0x801D4F94;
    goto TAIL;
B_801D4FCC:
    lbl_probe_sink = 0x23;
    goto TAIL;
B_801D500C:
    lbl_probe_sink = 0x28;
    goto TAIL;
B_801D5054:
    lbl_probe_sink = 0x2D;
    goto TAIL;
B_801D50F4:
    lbl_probe_sink = 0x801D50F4;
    goto TAIL;
B_801D517C:
    lbl_probe_sink = 0x32;
    goto TAIL;
B_801D5368:
    lbl_probe_sink = 0x37;
    goto TAIL;
B_801D5398:
    lbl_probe_sink = 0x3C;
    goto TAIL;
B_801D5568:
    lbl_probe_sink = 0x64;
    goto TAIL;
B_801D5624:
    lbl_probe_sink = 0x801D5624;
    goto TAIL;
B_801D5660:
    lbl_probe_sink = 0x6A;
    goto TAIL;
B_801D5894:
    lbl_probe_sink = 0x6E;
    goto TAIL;
B_801D58C4:
    lbl_probe_sink = 0x71;
    goto TAIL;
B_801D592C:
    lbl_probe_sink = 0x73;
    goto TAIL;
B_801D59A4:
    lbl_probe_sink = 0x801D59A4;
    goto TAIL;
B_801D5B98:
    lbl_probe_sink = 0x75;
    goto TAIL;
B_801D5BF8:
    lbl_probe_sink = 0x801D5BF8;
    goto TAIL;
B_801D5DD4:
    lbl_probe_sink = 0x801D5DD4;
    goto TAIL;
B_801D5EBC:
    lbl_probe_sink = 0x78;
    goto TAIL;
B_801D5ED8:
    lbl_probe_sink = 0x7D;
    goto TAIL;
B_801D5F48:
    lbl_probe_sink = 0x82;
    goto TAIL;
B_801D5FD8:
    lbl_probe_sink = 0x87;
    goto TAIL;
B_801D6004:
    lbl_probe_sink = 0xC8;
    goto TAIL;
B_801D60DC:
    lbl_probe_sink = 0xCD;
    goto TAIL;
B_801D610C:
    lbl_probe_sink = 0x801D610C;
    goto TAIL;
B_801D6340:
    lbl_probe_sink = 0xD2;
    goto TAIL;
B_801D6370:
    lbl_probe_sink = 0x801D6370;
    goto TAIL;
B_801D63D8:
    lbl_probe_sink = 0x801D63D8;
    goto TAIL;
B_801D6400:
    lbl_probe_sink = 0xDC;
    goto TAIL;
B_801D6480:
    lbl_probe_sink = 0x12C;
    goto TAIL;
B_801D653C:
    lbl_probe_sink = 0x131;
    goto TAIL;
B_801D656C:
    lbl_probe_sink = 0x801D656C;
    goto TAIL;
B_801D65BC:
    lbl_probe_sink = 0x136;
    goto TAIL;
B_801D65DC:
    lbl_probe_sink = 0x13B;
    goto TAIL;
B_801D663C:
    lbl_probe_sink = 0x140;
    goto TAIL;
B_801D6654:
    lbl_probe_sink = 0x145;
    goto TAIL;
B_801D66DC:
    lbl_probe_sink = 0x190;
    goto TAIL;
B_801D6730:
    lbl_probe_sink = 0x193;
    goto TAIL;
B_801D67A8:
    lbl_probe_sink = 0x801D67A8;
    goto TAIL;
B_801D67D8:
    lbl_probe_sink = 0x196;
    goto TAIL;
B_801D6A50:
    lbl_probe_sink = 0x19A;
    goto TAIL;
B_801D6C38:
    lbl_probe_sink = 0x19F;
    goto TAIL;
B_801D6C80:
    lbl_probe_sink = 0x1A1;
    goto TAIL;
B_801D6CE0:
    lbl_probe_sink = 0x1A4;
    goto TAIL;
B_801D6D68:
    lbl_probe_sink = 0x1F4;
    goto TAIL;
B_801D6DBC:
    lbl_probe_sink = 0x801D6DBC;
    goto TAIL;
B_801D6E2C:
    lbl_probe_sink = 0x801D6E2C;
    goto TAIL;
B_801D6E5C:
    lbl_probe_sink = 0x1FA;
    goto TAIL;
B_801D7064:
    lbl_probe_sink = 0x1FE;
    goto TAIL;
B_801D70C4:
    lbl_probe_sink = 0x801D70C4;
    goto TAIL;
B_801D70DC:
    lbl_probe_sink = 0x201;
    goto TAIL;
B_801D7144:
    lbl_probe_sink = 0x203;
    goto TAIL;
B_801D7184:
    lbl_probe_sink = 0x208;
    goto TAIL;
B_801D71A4:
    lbl_probe_sink = 0x20A;
    goto TAIL;
B_801D7204:
    lbl_probe_sink = 0x20D;
    goto TAIL;
B_801D72A4:
    lbl_probe_sink = 0x212;
    goto TAIL;
B_801D72C0:
    lbl_probe_sink = 0x258;
    goto TAIL;
B_801D7364:
    lbl_probe_sink = 0x25D;
    goto TAIL;
B_801D7394:
    lbl_probe_sink = 0x801D7394;
    goto TAIL;
B_801D757C:
    lbl_probe_sink = 0x262;
    goto TAIL;
B_801D75A0:
    lbl_probe_sink = 0x267;
    goto TAIL;
B_801D75E0:
    lbl_probe_sink = 0x801D75E0;
    goto TAIL;
B_801D7698:
    lbl_probe_sink = 0x269;
    goto TAIL;
B_801D76A4:
    lbl_probe_sink = 0x801D76A4;
    goto TAIL;
B_801D76C4:
    lbl_probe_sink = 0x26C;
    goto TAIL;
B_801D7700:
    lbl_probe_sink = 0x28A;
    goto TAIL;
B_801D7720:
    lbl_probe_sink = 0x2BC;
    goto TAIL;
B_801D78D8:
    lbl_probe_sink = 0x2C1;
    goto TAIL;
B_801D7908:
    lbl_probe_sink = 0x2C6;
    goto TAIL;
B_801D7B60:
    lbl_probe_sink = 0x2D0;
    goto TAIL;
B_801D7B74:
    lbl_probe_sink = 0x2D5;
    goto TAIL;
B_801D7B90:
    lbl_probe_sink = 0x2E4;
    goto TAIL;
B_801D7BA4:
    lbl_probe_sink = 0x2E9;
    goto TAIL;
B_801D7BC0:
    lbl_probe_sink = 0x2EE;
    goto TAIL;
B_801D7BD4:
    lbl_probe_sink = 0x2F3;
    goto TAIL;
B_801D7BF0:
    lbl_probe_sink = 0x2F8;
    goto TAIL;
B_801D7C04:
    lbl_probe_sink = 0x2FD;
    goto TAIL;
B_801D7C20:
    lbl_probe_sink = 0x320;
    goto TAIL;
B_801D7C74:
    lbl_probe_sink = 0x801D7C74;
    goto TAIL;
B_801D7D40:
    lbl_probe_sink = 0x325;
    goto TAIL;
B_801D7D70:
    lbl_probe_sink = 0x801D7D70;
    goto TAIL;
B_801D7FDC:
    lbl_probe_sink = 0x32A;
    goto TAIL;
B_801D800C:
    lbl_probe_sink = 0x32D;
    goto TAIL;
B_801D8074:
    lbl_probe_sink = 0x32F;
    goto TAIL;
B_801D809C:
    lbl_probe_sink = 0x334;
    goto TAIL;
B_801D8118:
    lbl_probe_sink = 0x352;
    goto TAIL;
B_801D815C:
    lbl_probe_sink = 0x357;
    goto TAIL;
B_801D8168:
    lbl_probe_sink = 0x384;
    goto TAIL;
B_801D81B8:
    lbl_probe_sink = 0x389;
    goto TAIL;
B_801D81D4:
    lbl_probe_sink = 0x3A2;
    goto TAIL;
B_801D8224:
    lbl_probe_sink = 0x3A7;
    goto TAIL;
B_801D8230:
    lbl_probe_sink = 0x3B6;
    goto TAIL;
B_801D8274:
    lbl_probe_sink = 0x3BB;
    goto TAIL;
B_801D8280:
    lbl_probe_sink = 0x3DE;
    goto TAIL;
B_801D82D4:
    lbl_probe_sink = 0x3E3;
    goto TAIL;
B_801D8350:
    lbl_probe_sink = 0x3E8;
    goto TAIL;
B_801D83B4:
    lbl_probe_sink = 0x3ED;
    goto TAIL;
B_801D861C:
    lbl_probe_sink = 0x3F2;
    goto TAIL;
B_801D87D8:
    lbl_probe_sink = 0x3F7;
    goto TAIL;
TAIL:
    return;
}
