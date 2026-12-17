/* game/monster_8009F0BC.s whole-unit conversion (FIED-22 wave-46 lane Q166,
   COORDINATION row FIED-22-Q166; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars). 1 fn, 488 instructions, .text 0x8009F0BC-0x8009F85C
   (1,952B), .ctors 0x80267ABC-0x80267AC0 (4B) emitted through
   __declspec(section ".ctors"). Every fn is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included. Dance census clean: 0 xoris 0x8000, 0 lis
   0x4330, 0 lfd/fsubs/stfs/stfd, 0 float ops, 0 crclr/psq/mtctr/bctrl, no
   jumptables, no branches/labels. The 24 li-immediate sda21 sites spell
   la rX, LBL (row 2185); all 138 sda21 memory ops (137 stw + 1 lwz) are
   32-bit int scalars spelled named-external with the @sda21 suffix
   dropped, so this TU emits no .sdata/.sdata2 of its own (row 2287). The
   far-global lis@ha/addi@l
   pairs keep their relocs verbatim on unsigned char[] externs (rows
   2185/2198), including the two fn-address pairs read through extern void
   decls (monster_801181F8.c precedent). No 48 00 00 04 scheduler fillers,
   so default flags.
*/

extern void fn_800A3964(...);
extern void fn_800A3980(...);
extern void fn_8022C260(...);

extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80287018[];
extern unsigned char lbl_80289F88[];
extern unsigned char lbl_80289FB8[];
extern unsigned char lbl_8028A00C[];
extern unsigned char lbl_8028A024[];
extern unsigned char lbl_8028A06C[];
extern unsigned char lbl_8028A07C[];
extern unsigned char lbl_8028A0A8[];
extern unsigned char lbl_8028A0EC[];
extern unsigned char lbl_8028A110[];
extern unsigned char lbl_8028A13C[];
extern unsigned char lbl_8028A188[];
extern unsigned char lbl_8028A1AC[];
extern unsigned char lbl_8028A1DC[];
extern unsigned char lbl_8028A1E8[];
extern unsigned char lbl_8028A218[];
extern unsigned char lbl_8028A244[];
extern unsigned char lbl_8028A264[];
extern unsigned char lbl_8028A3B8[];
extern unsigned char lbl_8028A3D8[];
extern unsigned char lbl_8028A4C4[];
extern unsigned char lbl_8028A510[];
extern unsigned char lbl_8028A55C[];
extern unsigned char lbl_8028A5A8[];
extern unsigned char lbl_8028A5F4[];
extern unsigned char lbl_8028A640[];
extern unsigned char lbl_8028A68C[];
extern unsigned char lbl_8028A6D8[];
extern unsigned char lbl_8028A724[];
extern unsigned char lbl_8028A770[];
extern unsigned char lbl_8028A7BC[];
extern unsigned char lbl_8028A808[];
extern unsigned char lbl_8028A854[];
extern unsigned char lbl_8028A8A0[];
extern unsigned char lbl_8028A8EC[];
extern unsigned char lbl_8028A938[];
extern unsigned char lbl_8028A984[];
extern unsigned char lbl_8028A9D0[];
extern unsigned char lbl_8028AA1C[];
extern unsigned char lbl_8028AA68[];
extern unsigned char lbl_8028AAB4[];
extern unsigned char lbl_8028AB00[];
extern unsigned char lbl_8028AB4C[];
extern unsigned char lbl_8028AB98[];
extern unsigned char lbl_8028ABE4[];
extern unsigned char lbl_8028AC30[];
extern unsigned char lbl_8028AC7C[];
extern unsigned char lbl_8028ACC8[];
extern unsigned char lbl_8028AD14[];
extern unsigned char lbl_8028AD60[];
extern unsigned char lbl_8028ADAC[];
extern unsigned char lbl_8028ADF8[];
extern unsigned char lbl_8028AE44[];
extern unsigned char lbl_8028AE90[];
extern unsigned char lbl_8028AEDC[];
extern unsigned char lbl_8028AF28[];
extern unsigned char lbl_8028AF74[];
extern unsigned char lbl_8028AFC0[];
extern unsigned char lbl_8028B00C[];
extern unsigned char lbl_8028B058[];
extern unsigned char lbl_8028B0A4[];
extern unsigned char lbl_8028B0F0[];
extern unsigned char lbl_8028B13C[];
extern unsigned char lbl_8028B188[];
extern unsigned char lbl_8028B1D4[];
extern unsigned char lbl_8028B220[];
extern unsigned char lbl_8028B26C[];
extern unsigned char lbl_8028B2B8[];
extern unsigned char lbl_8028B304[];
extern unsigned char lbl_8028B350[];
extern unsigned char lbl_8028B39C[];
extern unsigned char lbl_8028B3E8[];
extern unsigned char lbl_8028B434[];
extern unsigned char lbl_8028B480[];
extern unsigned char lbl_8028B4CC[];
extern unsigned char lbl_8028B518[];
extern unsigned char lbl_8028B564[];
extern unsigned char lbl_8028B5B0[];
extern unsigned char lbl_8028B5FC[];
extern unsigned char lbl_8028B648[];
extern unsigned char lbl_8028B694[];
extern unsigned char lbl_8028B6E0[];
extern unsigned char lbl_8028B72C[];
extern unsigned char lbl_8028B778[];
extern unsigned char lbl_8028B7C4[];
extern unsigned char lbl_8028B810[];
extern unsigned char lbl_8028B85C[];
extern unsigned char lbl_8028B8A8[];
extern unsigned char lbl_8028B8F4[];
extern unsigned char lbl_8028B940[];
extern unsigned char lbl_8028B98C[];
extern unsigned char lbl_8028BAB0[];
extern unsigned char lbl_8028BAFC[];
extern unsigned char lbl_8028BB48[];
extern unsigned char lbl_8028BB94[];
extern unsigned char lbl_8028BBE0[];
extern unsigned char lbl_8028BC2C[];
extern unsigned char lbl_8028BCA8[];
extern unsigned char lbl_8028BCF4[];
extern unsigned char lbl_8028BD70[];
extern unsigned char lbl_8028BDBC[];
extern unsigned char lbl_8028BE08[];
extern unsigned char lbl_8028BE54[];
extern unsigned char lbl_8028BEA0[];
extern unsigned char lbl_8028BEEC[];
extern unsigned char lbl_8028BF38[];
extern unsigned char lbl_8028BFB4[];
extern unsigned char lbl_8028C000[];
extern unsigned char lbl_8028C04C[];
extern unsigned char lbl_8028C098[];
extern unsigned char lbl_8028C0E4[];
extern unsigned char lbl_8028C130[];
extern unsigned char lbl_8028C17C[];
extern unsigned char lbl_8028C1C8[];
extern unsigned char lbl_8028C214[];
extern unsigned char lbl_8028C290[];
extern unsigned char lbl_8028C2DC[];
extern unsigned char lbl_8028C358[];
extern unsigned char lbl_8028C3A4[];
extern unsigned char lbl_8028C3F0[];
extern unsigned char lbl_8028C43C[];
extern unsigned char lbl_803122E0[];
extern unsigned char lbl_80312300[];

extern int lbl_80366E0C;
extern int lbl_80366E14;
extern int lbl_80366E1C;
extern int lbl_80367508;
extern int lbl_8036750C;
extern int lbl_80367510;
extern int lbl_80367514;
extern int lbl_80367518;
extern int lbl_80367524;
extern int lbl_80367528;
extern int lbl_80367530;
extern int lbl_80367534;
extern int lbl_80367538;
extern int lbl_8036753C;
extern int lbl_80367540;
extern int lbl_80367544;
extern int lbl_80367548;
extern int lbl_8036754C;
extern int lbl_80367550;
extern int lbl_8036755C;
extern int lbl_80367560;
extern int lbl_80367564;
extern int lbl_8036756C;
extern int lbl_80367570;
extern int lbl_80367574;
extern int lbl_80367578;
extern int lbl_8036757C;
extern int lbl_80367584;
extern int lbl_80367588;
extern int lbl_80367590;
extern int lbl_80367594;
extern int lbl_80367598;
extern int lbl_8036759C;
extern int lbl_803675A0;
extern int lbl_803675A4;
extern int lbl_803675A8;
extern int lbl_803675AC;
extern int lbl_803675B0;
extern int lbl_803675B4;
extern int lbl_803675B8;
extern int lbl_803675BC;
extern int lbl_803675C0;
extern int lbl_803675C4;
extern int lbl_803675C8;
extern int lbl_803675CC;
extern int lbl_803675D0;
extern int lbl_803675D8;
extern int lbl_803675E0;
extern int lbl_803675E4;
extern int lbl_803675EC;
extern int lbl_803675F4;
extern int lbl_803675FC;
extern int lbl_80367604;
extern int lbl_8036760C;
extern int lbl_80367614;
extern int lbl_80367618;
extern int lbl_80367620;
extern int lbl_80367624;
extern int lbl_80367628;
extern int lbl_80367630;
extern int lbl_80367634;
extern int lbl_80367638;
extern int lbl_8036763C;
extern int lbl_80367640;
extern int lbl_80367644;
extern int lbl_80367648;
extern int lbl_8036764C;
extern int lbl_80367650;
extern int lbl_80367654;
extern int lbl_80367658;
extern int lbl_8036765C;
extern int lbl_80367660;
extern int lbl_80367668;
extern int lbl_8036766C;
extern int lbl_80367670;
extern int lbl_80367678;
extern int lbl_8036767C;
extern int lbl_80367680;
extern int lbl_80367684;
extern int lbl_80367688;
extern int lbl_8036768C;
extern int lbl_80367690;
extern int lbl_80367694;
extern int lbl_80367698;
extern int lbl_8036769C;
extern int lbl_803676A0;
extern int lbl_803676A4;
extern int lbl_803676AC;
extern int lbl_803676B0;
extern int lbl_803676B4;
extern int lbl_803676B8;
extern int lbl_803676BC;
extern int lbl_803676C0;
extern int lbl_803676C4;
extern int lbl_803676C8;
extern int lbl_803676CC;
extern int lbl_803676D0;
extern int lbl_803676D4;
extern int lbl_803676DC;
extern int lbl_803676E0;
extern int lbl_803676E4;
extern int lbl_803676E8;
extern int lbl_803676EC;
extern int lbl_803676F0;
extern int lbl_803676F4;
extern int lbl_803676F8;
extern int lbl_8036770C;
extern int lbl_80367710;
extern int lbl_80367714;
extern int lbl_80367718;
extern int lbl_8036771C;
extern int lbl_80367720;
extern int lbl_80367724;
extern int lbl_80367728;
extern int lbl_8036772C;
extern int lbl_80367730;
extern int lbl_80367734;
extern int lbl_80367738;
extern int lbl_8036773C;
extern int lbl_80367744;
extern int lbl_80367748;
extern int lbl_8036774C;
extern int lbl_80367750;
extern int lbl_80367754;
extern int lbl_80367758;
extern int lbl_8036775C;
extern int lbl_80367760;
extern int lbl_80367764;
extern int lbl_80367768;
extern int lbl_8036776C;
extern int lbl_80367770;
extern int lbl_80367774;
extern int lbl_80367778;
extern int lbl_8036777C;
extern int lbl_80367780;
extern int lbl_80367784;
extern int lbl_80367788;
extern int lbl_80367790;
extern int lbl_803679B0;

asm void fn_8009F0BC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802845E8@ha
    lis r12, lbl_80289F88@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802845E8@l
    lis r3, lbl_8028C2DC@ha
    lis r11, lbl_8028C290@ha
    stmw r16, 0x10(r1)
    la r26, lbl_80367528
    addi r0, r3, lbl_8028C2DC@l
    la r25, lbl_80367518
    la r27, lbl_80367550
    lis r24, lbl_8028C43C@ha
    lis r23, lbl_8028C3F0@ha
    lis r22, lbl_8028C3A4@ha
    lis r21, lbl_8028C358@ha
    lis r10, lbl_80289FB8@ha
    lis r9, lbl_8028C214@ha
    lis r8, lbl_8028C1C8@ha
    lis r7, lbl_8028C17C@ha
    lis r6, lbl_8028C130@ha
    lis r4, lbl_8028C0E4@ha
    lis r3, lbl_8028C098@ha
    lis r28, lbl_8028C04C@ha
    lis r19, lbl_8028BFB4@ha
    lis r18, lbl_8028A00C@ha
    lis r16, lbl_8028BEEC@ha
    addi r24, r24, lbl_8028C43C@l
    addi r23, r23, lbl_8028C3F0@l
    addi r22, r22, lbl_8028C3A4@l
    addi r21, r21, lbl_8028C358@l
    addi r12, r12, lbl_80289F88@l
    addi r11, r11, lbl_8028C290@l
    addi r10, r10, lbl_80289FB8@l
    addi r8, r8, lbl_8028C1C8@l
    addi r7, r7, lbl_8028C17C@l
    addi r6, r6, lbl_8028C130@l
    addi r4, r4, lbl_8028C0E4@l
    addi r3, r3, lbl_8028C098@l
    addi r29, r28, lbl_8028C04C@l
    lis r20, lbl_8028C000@ha
    addi r28, r20, lbl_8028C000@l
    lis r17, lbl_8028BF38@ha
    stw r5, 0x4(r26)
    addi r19, r19, lbl_8028BFB4@l
    addi r18, r18, lbl_8028A00C@l
    addi r16, r16, lbl_8028BEEC@l
    stw r5, 0x4(r25)
    addi r9, r9, lbl_8028C214@l
    addi r20, r17, lbl_8028BF38@l
    stw r0, 0x4(r26)
    stw r5, 0x4(r27)
    stw r24, lbl_80367508(r0)
    stw r23, lbl_8036750C(r0)
    stw r22, lbl_80367510(r0)
    stw r21, lbl_80367514(r0)
    stw r12, lbl_80367518(r0)
    stw r0, 0x4(r25)
    stw r11, lbl_80367524(r0)
    stw r10, lbl_80367528(r0)
    stw r9, 0x4(r26)
    stw r8, lbl_80367530(r0)
    stw r7, lbl_80367534(r0)
    stw r6, lbl_80367538(r0)
    stw r4, lbl_8036753C(r0)
    stw r3, lbl_80367540(r0)
    stw r29, lbl_80367544(r0)
    stw r28, lbl_80367548(r0)
    stw r19, lbl_8036754C(r0)
    stw r18, lbl_80367550(r0)
    stw r20, 0x4(r27)
    stw r16, lbl_8036755C(r0)
    lis r3, lbl_8028BBE0@ha
    la r8, lbl_80367564
    addi r22, r3, lbl_8028BBE0@l
    la r9, lbl_8036757C
    la r10, lbl_80367588
    la r11, lbl_803675D0
    lis r24, lbl_8028BE54@ha
    lis r3, lbl_8028BB94@ha
    addi r21, r3, lbl_8028BB94@l
    stw r5, 0x4(r8)
    lis r7, lbl_8028BEA0@ha
    lis r25, lbl_8028A024@ha
    stw r5, 0x4(r11)
    lis r23, lbl_8028BE08@ha
    lis r19, lbl_8028BDBC@ha
    lis r18, lbl_8028BD70@ha
    lis r17, lbl_8028A06C@ha
    addi r30, r24, lbl_8028BE54@l
    lis r16, lbl_8028BCA8@ha
    addi r7, r7, lbl_8028BEA0@l
    addi r24, r16, lbl_8028BCA8@l
    addi r31, r25, lbl_8028A024@l
    lis r4, lbl_8028BCF4@ha
    addi r29, r23, lbl_8028BE08@l
    lis r12, lbl_8028A07C@ha
    addi r28, r19, lbl_8028BDBC@l
    addi r27, r18, lbl_8028BD70@l
    addi r26, r17, lbl_8028A06C@l
    addi r23, r12, lbl_8028A07C@l
    lis r3, lbl_8028A0A8@ha
    addi r12, r3, lbl_8028A0A8@l
    stw r7, lbl_80367560(r0)
    lis r3, lbl_803122E0@ha
    lis r6, lbl_8028BC2C@ha
    lis r16, fn_800A3980@ha
    addi r25, r4, lbl_8028BCF4@l
    stw r5, 0x4(r9)
    addi r4, r16, fn_800A3980@l
    addi r16, r6, lbl_8028BC2C@l
    addi r3, r3, lbl_803122E0@l
    stw r5, 0x4(r10)
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    stw r31, lbl_80367564(r0)
    stw r20, 0x4(r8)
    stw r30, lbl_8036756C(r0)
    stw r29, lbl_80367570(r0)
    stw r28, lbl_80367574(r0)
    stw r27, lbl_80367578(r0)
    stw r26, lbl_8036757C(r0)
    stw r25, 0x4(r9)
    stw r24, lbl_80367584(r0)
    stw r23, lbl_80367588(r0)
    stw r16, 0x4(r10)
    stw r22, lbl_80367590(r0)
    stw r21, lbl_80367594(r0)
    stw r22, lbl_80367598(r0)
    stw r22, lbl_8036759C(r0)
    stw r22, lbl_803675A0(r0)
    stw r22, lbl_803675A4(r0)
    stw r21, lbl_803675A8(r0)
    stw r21, lbl_803675AC(r0)
    stw r21, lbl_803675B0(r0)
    stw r21, lbl_803675B4(r0)
    stw r21, lbl_803675B8(r0)
    stw r21, lbl_803675BC(r0)
    stw r21, lbl_803675C0(r0)
    stw r21, lbl_803675C4(r0)
    stw r22, lbl_803675C8(r0)
    stw r22, lbl_803675CC(r0)
    stw r12, lbl_803675D0(r0)
    stw r0, 0x4(r11)
    bl fn_8022C260
    lis r3, lbl_802845E8@ha
    lis r4, lbl_8028A0EC@ha
    addi r7, r3, lbl_802845E8@l
    la r10, lbl_803675D8
    la r11, lbl_803675E4
    lis r5, lbl_8028C2DC@ha
    addi r6, r4, lbl_8028A0EC@l
    lis r3, lbl_8028BB48@ha
    addi r8, r3, lbl_8028BB48@l
    la r0, lbl_80366E0C
    addi r9, r5, lbl_8028C2DC@l
    stw r7, 0x4(r10)
    lis r3, lbl_80312300@ha
    lis r4, fn_800A3964@ha
    stw r7, 0x4(r11)
    addi r3, r3, lbl_80312300@l
    addi r4, r4, fn_800A3964@l
    li r5, 0x0
    stw r6, lbl_803675D8(r0)
    li r6, 0x4
    li r7, 0xa
    stw r9, 0x4(r10)
    stw r8, lbl_803675E0(r0)
    stw r0, lbl_803675E4(r0)
    stw r9, 0x4(r11)
    bl fn_8022C260
    lis r5, lbl_802845E8@ha
    lis r3, lbl_8028459C@ha
    addi r23, r3, lbl_8028459C@l
    la r4, lbl_803675EC
    addi r0, r5, lbl_802845E8@l
    la r5, lbl_803675FC
    la r6, lbl_8036760C
    la r7, lbl_80367618
    la r8, lbl_80367628
    lis r3, lbl_8028A110@ha
    lis r24, lbl_8028C2DC@ha
    lis r22, lbl_8028BAFC@ha
    lis r20, lbl_8028BAB0@ha
    lis r18, lbl_8028B98C@ha
    lis r17, lbl_8028A13C@ha
    lis r16, lbl_8028B940@ha
    lis r12, lbl_8028B8F4@ha
    lis r11, lbl_8028A188@ha
    lis r10, lbl_8028B8A8@ha
    lis r9, lbl_8028B85C@ha
    addi r3, r3, lbl_8028A110@l
    addi r18, r18, lbl_8028B98C@l
    addi r17, r17, lbl_8028A13C@l
    addi r16, r16, lbl_8028B940@l
    addi r12, r12, lbl_8028B8F4@l
    addi r11, r11, lbl_8028A188@l
    addi r10, r10, lbl_8028B8A8@l
    addi r9, r9, lbl_8028B85C@l
    la r21, lbl_80366E14
    la r19, lbl_80366E1C
    stw r0, 0x4(r4)
    addi r24, r24, lbl_8028C2DC@l
    addi r22, r22, lbl_8028BAFC@l
    addi r20, r20, lbl_8028BAB0@l
    stw r23, lbl_803675F4(r0)
    stw r0, 0x4(r5)
    stw r23, lbl_80367604(r0)
    stw r0, 0x4(r6)
    stw r0, 0x4(r7)
    stw r0, 0x4(r8)
    stw r3, lbl_803675EC(r0)
    stw r24, 0x4(r4)
    stw r22, lbl_803675F4(r0)
    stw r21, lbl_803675FC(r0)
    stw r24, 0x4(r5)
    stw r20, lbl_80367604(r0)
    stw r19, lbl_8036760C(r0)
    stw r24, 0x4(r6)
    stw r18, lbl_80367614(r0)
    stw r17, lbl_80367618(r0)
    stw r24, 0x4(r7)
    stw r16, lbl_80367620(r0)
    stw r12, lbl_80367624(r0)
    stw r11, lbl_80367628(r0)
    stw r24, 0x4(r8)
    stw r10, lbl_80367630(r0)
    stw r9, lbl_80367634(r0)
    la r20, lbl_80367660
    la r25, lbl_80367670
    lis r24, lbl_8028B810@ha
    lis r23, lbl_8028B7C4@ha
    lis r22, lbl_8028B778@ha
    lis r12, lbl_8028B72C@ha
    lis r11, lbl_8028B6E0@ha
    lis r10, lbl_8028B694@ha
    lis r9, lbl_8028B648@ha
    lis r8, lbl_8028B5FC@ha
    lis r7, lbl_8028B5B0@ha
    lis r6, lbl_8028B564@ha
    lis r5, lbl_8028A1AC@ha
    lis r3, lbl_8028BF38@ha
    lis r27, lbl_8028B518@ha
    lis r26, lbl_8028B4CC@ha
    lis r21, lbl_8028A1DC@ha
    lis r4, lbl_8028B480@ha
    addi r19, r4, lbl_8028B480@l
    lis r18, lbl_8028B434@ha
    lis r17, lbl_8028B3E8@ha
    lis r16, lbl_8028B39C@ha
    addi r24, r24, lbl_8028B810@l
    addi r23, r23, lbl_8028B7C4@l
    addi r22, r22, lbl_8028B778@l
    addi r12, r12, lbl_8028B72C@l
    addi r11, r11, lbl_8028B6E0@l
    addi r10, r10, lbl_8028B694@l
    addi r9, r9, lbl_8028B648@l
    addi r8, r8, lbl_8028B5FC@l
    addi r7, r7, lbl_8028B5B0@l
    addi r6, r6, lbl_8028B564@l
    addi r4, r5, lbl_8028A1AC@l
    lwz r5, lbl_803679B0(r0)
    addi r28, r27, lbl_8028B518@l
    addi r27, r26, lbl_8028B4CC@l
    addi r26, r21, lbl_8028A1DC@l
    addi r18, r18, lbl_8028B434@l
    addi r17, r17, lbl_8028B3E8@l
    addi r16, r16, lbl_8028B39C@l
    stw r0, 0x4(r20)
    addi r21, r3, lbl_8028BF38@l
    stw r0, 0x4(r25)
    stw r24, lbl_80367638(r0)
    stw r23, lbl_8036763C(r0)
    stw r22, lbl_80367640(r0)
    stw r12, lbl_80367644(r0)
    stw r11, lbl_80367648(r0)
    stw r10, lbl_8036764C(r0)
    stw r9, lbl_80367650(r0)
    stw r8, lbl_80367654(r0)
    stw r7, lbl_80367658(r0)
    stw r6, lbl_8036765C(r0)
    stw r5, 0x1c(r4)
    stw r4, lbl_80367660(r0)
    stw r21, 0x4(r20)
    stw r28, lbl_80367668(r0)
    stw r27, lbl_8036766C(r0)
    stw r26, lbl_80367670(r0)
    stw r21, 0x4(r25)
    stw r19, lbl_80367678(r0)
    stw r19, lbl_8036767C(r0)
    stw r19, lbl_80367680(r0)
    stw r18, lbl_80367684(r0)
    stw r17, lbl_80367688(r0)
    stw r16, lbl_8036768C(r0)
    la r20, lbl_803676A4
    la r19, lbl_803676D4
    stw r0, 0x4(r20)
    lis r22, lbl_8028B350@ha
    lis r23, lbl_8028B304@ha
    lis r24, lbl_8028B2B8@ha
    lis r30, lbl_8028B26C@ha
    lis r29, lbl_8028B220@ha
    lis r28, lbl_8028A1E8@ha
    lis r27, lbl_8028B1D4@ha
    lis r26, lbl_8028B188@ha
    lis r25, lbl_8028B13C@ha
    lis r12, lbl_8028B0F0@ha
    lis r11, lbl_8028B0A4@ha
    lis r10, lbl_8028B058@ha
    lis r9, lbl_8028B00C@ha
    lis r8, lbl_8028AFC0@ha
    lis r7, lbl_8028AF74@ha
    lis r6, lbl_8028AF28@ha
    lis r5, lbl_8028A218@ha
    lis r4, lbl_8028BCF4@ha
    lis r3, lbl_8028AEDC@ha
    lis r16, lbl_8028AE90@ha
    lis r17, lbl_8028AE44@ha
    lis r18, lbl_8028ADF8@ha
    addi r22, r22, lbl_8028B350@l
    addi r23, r23, lbl_8028B304@l
    addi r24, r24, lbl_8028B2B8@l
    addi r31, r30, lbl_8028B26C@l
    addi r30, r29, lbl_8028B220@l
    addi r29, r28, lbl_8028A1E8@l
    addi r28, r27, lbl_8028B1D4@l
    addi r27, r26, lbl_8028B188@l
    addi r26, r25, lbl_8028B13C@l
    addi r12, r12, lbl_8028B0F0@l
    addi r11, r11, lbl_8028B0A4@l
    addi r10, r10, lbl_8028B058@l
    addi r9, r9, lbl_8028B00C@l
    addi r8, r8, lbl_8028AFC0@l
    addi r7, r7, lbl_8028AF74@l
    addi r6, r6, lbl_8028AF28@l
    addi r5, r5, lbl_8028A218@l
    addi r3, r3, lbl_8028AEDC@l
    addi r16, r16, lbl_8028AE90@l
    addi r17, r17, lbl_8028AE44@l
    addi r18, r18, lbl_8028ADF8@l
    stw r0, 0x4(r19)
    addi r25, r4, lbl_8028BCF4@l
    stw r22, lbl_80367690(r0)
    stw r23, lbl_80367694(r0)
    stw r24, lbl_80367698(r0)
    stw r31, lbl_8036769C(r0)
    stw r30, lbl_803676A0(r0)
    stw r29, lbl_803676A4(r0)
    stw r21, 0x4(r20)
    stw r28, lbl_803676AC(r0)
    stw r27, lbl_803676B0(r0)
    stw r26, lbl_803676B4(r0)
    stw r12, lbl_803676B8(r0)
    stw r11, lbl_803676BC(r0)
    stw r10, lbl_803676C0(r0)
    stw r9, lbl_803676C4(r0)
    stw r8, lbl_803676C8(r0)
    stw r7, lbl_803676CC(r0)
    stw r6, lbl_803676D0(r0)
    stw r5, lbl_803676D4(r0)
    stw r25, 0x4(r19)
    stw r3, lbl_803676DC(r0)
    stw r16, lbl_803676E0(r0)
    stw r17, lbl_803676E4(r0)
    stw r18, lbl_803676E8(r0)
    la r19, lbl_803676F8
    la r20, lbl_8036773C
    stw r0, 0x4(r19)
    lis r26, lbl_8028ADAC@ha
    lis r27, lbl_8028AD60@ha
    lis r28, lbl_8028AD14@ha
    stw r0, 0x4(r20)
    lis r29, lbl_8028A244@ha
    lis r30, lbl_8028ACC8@ha
    lis r31, lbl_8028AC7C@ha
    lis r12, lbl_8028AC30@ha
    lis r11, lbl_8028ABE4@ha
    lis r10, lbl_8028AB98@ha
    lis r9, lbl_8028AB4C@ha
    lis r8, lbl_8028AB00@ha
    lis r7, lbl_8028AAB4@ha
    lis r6, lbl_8028AA68@ha
    lis r5, lbl_8028AA1C@ha
    lis r4, lbl_8028A9D0@ha
    lis r3, lbl_8028A984@ha
    lis r18, lbl_8028A264@ha
    lis r24, lbl_8028A938@ha
    lis r23, lbl_8028A8EC@ha
    lis r22, lbl_8028A8A0@ha
    lis r21, lbl_8028A854@ha
    addi r26, r26, lbl_8028ADAC@l
    addi r27, r27, lbl_8028AD60@l
    addi r28, r28, lbl_8028AD14@l
    addi r29, r29, lbl_8028A244@l
    addi r30, r30, lbl_8028ACC8@l
    addi r31, r31, lbl_8028AC7C@l
    addi r12, r12, lbl_8028AC30@l
    addi r11, r11, lbl_8028ABE4@l
    addi r10, r10, lbl_8028AB98@l
    addi r9, r9, lbl_8028AB4C@l
    addi r8, r8, lbl_8028AB00@l
    addi r7, r7, lbl_8028AAB4@l
    addi r6, r6, lbl_8028AA68@l
    addi r5, r5, lbl_8028AA1C@l
    addi r4, r4, lbl_8028A9D0@l
    addi r3, r3, lbl_8028A984@l
    addi r18, r18, lbl_8028A264@l
    addi r24, r24, lbl_8028A938@l
    addi r23, r23, lbl_8028A8EC@l
    addi r22, r22, lbl_8028A8A0@l
    addi r21, r21, lbl_8028A854@l
    stw r26, lbl_803676EC(r0)
    stw r27, lbl_803676F0(r0)
    stw r28, lbl_803676F4(r0)
    stw r29, lbl_803676F8(r0)
    stw r25, 0x4(r19)
    stw r30, lbl_8036770C(r0)
    stw r31, lbl_80367710(r0)
    stw r12, lbl_80367714(r0)
    stw r11, lbl_80367718(r0)
    stw r10, lbl_8036771C(r0)
    stw r9, lbl_80367720(r0)
    stw r8, lbl_80367724(r0)
    stw r7, lbl_80367728(r0)
    stw r6, lbl_8036772C(r0)
    stw r5, lbl_80367730(r0)
    stw r4, lbl_80367734(r0)
    stw r3, lbl_80367738(r0)
    stw r18, lbl_8036773C(r0)
    stw r25, 0x4(r20)
    stw r24, lbl_80367744(r0)
    stw r23, lbl_80367748(r0)
    stw r22, lbl_8036774C(r0)
    stw r21, lbl_80367750(r0)
    lis r4, lbl_8028A808@ha
    lis r3, lbl_8028A7BC@ha
    lis r23, lbl_8028A770@ha
    lis r22, lbl_8028A724@ha
    lis r21, lbl_8028A6D8@ha
    lis r20, lbl_8028A68C@ha
    lis r19, lbl_8028A640@ha
    lis r12, lbl_8028A5F4@ha
    lis r11, lbl_8028A5A8@ha
    lis r10, lbl_8028A55C@ha
    lis r9, lbl_8028A510@ha
    lis r8, lbl_80287018@ha
    lis r7, lbl_8028A4C4@ha
    lis r6, lbl_8028A3B8@ha
    lis r5, lbl_8028A3D8@ha
    addi r4, r4, lbl_8028A808@l
    addi r3, r3, lbl_8028A7BC@l
    addi r24, r23, lbl_8028A770@l
    addi r23, r22, lbl_8028A724@l
    addi r22, r21, lbl_8028A6D8@l
    addi r21, r20, lbl_8028A68C@l
    addi r20, r19, lbl_8028A640@l
    addi r19, r12, lbl_8028A5F4@l
    addi r12, r11, lbl_8028A5A8@l
    addi r11, r10, lbl_8028A55C@l
    addi r10, r9, lbl_8028A510@l
    addi r9, r8, lbl_80287018@l
    addi r8, r7, lbl_8028A4C4@l
    addi r6, r6, lbl_8028A3B8@l
    addi r5, r5, lbl_8028A3D8@l
    la r7, lbl_80367788
    stw r4, lbl_80367754(r0)
    stw r3, lbl_80367758(r0)
    stw r24, lbl_8036775C(r0)
    stw r23, lbl_80367760(r0)
    stw r22, lbl_80367764(r0)
    stw r21, lbl_80367768(r0)
    stw r20, lbl_8036776C(r0)
    stw r19, lbl_80367770(r0)
    stw r12, lbl_80367774(r0)
    stw r11, lbl_80367778(r0)
    stw r10, lbl_8036777C(r0)
    stw r9, lbl_80367780(r0)
    stw r8, lbl_80367784(r0)
    stw r0, 0x4(r7)
    stw r6, lbl_80367788(r0)
    stw r5, lbl_80367790(r0)
    lmw r16, 0x10(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8009F0BC = (TInitFunc)fn_8009F0BC;
