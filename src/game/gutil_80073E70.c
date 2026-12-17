/* game/gutil_80073E70.s whole-unit conversion (FIED-22 wave-51 lane Q188).
   One fn / 1,280B .text 0x80073E70-0x80074370 (InitBMapObjectRegistry, the
   .ctors-registered BMap object-registry initializer that fills the
   lbl_80288510.. handler-record series into the lbl_80367398.. sda21
   registry words) + .ctors 0x80267AB4-0x80267AB8 (4B) emitted through
   __declspec(section ".ctors") (Q166 precedent monster_8009F0BC.c, explicit
   cast required). Every fn is a nofralloc register-asm function (ptmf.c
   row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. The unit is
   dance-free per census (0 fsubs, 0 float ops, 0 bare b sites, no
   48 00 00 04 fillers), so the row-2334/2338 mwcc -O4 peephole filler-drop
   risk is absent and no extra_cflags are needed. All 55 @sda21 sites (51 stw
   stores + 4 li immediates) spell named-external int scalars: the 51
   store-only labels are .sbss data:4byte words typed int by width, and the 4
   li sites spell la rX, LBL (row 2185) - lbl_80367414/lbl_8036743C are
   data:4byte, lbl_80366DF8 (.sdata) and lbl_8036746C (.sbss) are untyped
   4-byte registry words typed int by the same width convention; 53 unique
   scalars. The 70 lis@ha/addi@l pairs spell verbatim on 69 unsigned char[]
   externs (rows 2185/2198, @ha/@l kept): the lbl_80288xxx handler-record
   series + lbl_80286338/lbl_802863BC/lbl_80286510/lbl_80286664 (.data blobs
   owned by data_802832E0_tail.s; lbl_802845E8 by data_802832E0_head2.s) +
   lbl_80287210 (r30 offset base) + lbl_80311F40 (r31 registry base,
   80073CE4_band.c extern precedent), plus the fn_8001C5F8 address pair
   reading an extern void decl. The 2 bl targets (fn_8001C76C,
   __register_global_object) read extern void decls. stmw/lmw transcribe
   free; zero bctrl/mtctr/bctr, zero jumptables, zero branches beyond the
   2 bl. The TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. */

extern void __register_global_object(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80286338[];
extern unsigned char lbl_802863BC[];
extern unsigned char lbl_8028643C[];
extern unsigned char lbl_80286510[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_80287210[];
extern unsigned char lbl_802873B8[];
extern unsigned char lbl_80287438[];
extern unsigned char lbl_8028748C[];
extern unsigned char lbl_80287510[];
extern unsigned char lbl_802875C0[];
extern unsigned char lbl_80287640[];
extern unsigned char lbl_80287694[];
extern unsigned char lbl_80287714[];
extern unsigned char lbl_80287768[];
extern unsigned char lbl_802877E8[];
extern unsigned char lbl_80287868[];
extern unsigned char lbl_802878EC[];
extern unsigned char lbl_80287970[];
extern unsigned char lbl_802879F4[];
extern unsigned char lbl_80287A48[];
extern unsigned char lbl_80287A9C[];
extern unsigned char lbl_80287AF0[];
extern unsigned char lbl_80287B70[];
extern unsigned char lbl_80287BC4[];
extern unsigned char lbl_80287C18[];
extern unsigned char lbl_80287CC0[];
extern unsigned char lbl_80287D14[];
extern unsigned char lbl_80287D68[];
extern unsigned char lbl_80287DBC[];
extern unsigned char lbl_80287E10[];
extern unsigned char lbl_80287E64[];
extern unsigned char lbl_80287EB8[];
extern unsigned char lbl_80287F38[];
extern unsigned char lbl_80287F8C[];
extern unsigned char lbl_80287FE0[];
extern unsigned char lbl_80288060[];
extern unsigned char lbl_802880B4[];
extern unsigned char lbl_80288108[];
extern unsigned char lbl_8028815C[];
extern unsigned char lbl_802881B0[];
extern unsigned char lbl_80288204[];
extern unsigned char lbl_80288258[];
extern unsigned char lbl_802882AC[];
extern unsigned char lbl_80288300[];
extern unsigned char lbl_80288354[];
extern unsigned char lbl_802883A8[];
extern unsigned char lbl_802883FC[];
extern unsigned char lbl_80288450[];
extern unsigned char lbl_802884B0[];
extern unsigned char lbl_80288510[];
extern unsigned char lbl_80288564[];
extern unsigned char lbl_802885B8[];
extern unsigned char lbl_8028860C[];
extern unsigned char lbl_80288660[];
extern unsigned char lbl_802886B4[];
extern unsigned char lbl_80288708[];
extern unsigned char lbl_8028875C[];
extern unsigned char lbl_802887B0[];
extern unsigned char lbl_80288804[];
extern unsigned char lbl_80288858[];
extern unsigned char lbl_802888AC[];
extern unsigned char lbl_80288900[];
extern unsigned char lbl_80288954[];
extern unsigned char lbl_802889A8[];
extern unsigned char lbl_802889FC[];
extern unsigned char lbl_80288A50[];
extern unsigned char lbl_80311F40[];
extern int lbl_80366DF8;
extern int lbl_80367398;
extern int lbl_8036739C;
extern int lbl_803673A0;
extern int lbl_803673A4;
extern int lbl_803673A8;
extern int lbl_803673AC;
extern int lbl_803673B0;
extern int lbl_803673B4;
extern int lbl_803673B8;
extern int lbl_803673BC;
extern int lbl_803673C0;
extern int lbl_803673C4;
extern int lbl_803673C8;
extern int lbl_803673CC;
extern int lbl_803673D0;
extern int lbl_803673D4;
extern int lbl_803673D8;
extern int lbl_803673DC;
extern int lbl_803673E0;
extern int lbl_803673E4;
extern int lbl_803673E8;
extern int lbl_803673EC;
extern int lbl_803673F0;
extern int lbl_803673F4;
extern int lbl_803673F8;
extern int lbl_803673FC;
extern int lbl_80367400;
extern int lbl_80367404;
extern int lbl_80367408;
extern int lbl_8036740C;
extern int lbl_80367410;
extern int lbl_80367414;
extern int lbl_8036741C;
extern int lbl_80367420;
extern int lbl_80367424;
extern int lbl_80367428;
extern int lbl_8036742C;
extern int lbl_80367430;
extern int lbl_80367434;
extern int lbl_80367438;
extern int lbl_8036743C;
extern int lbl_80367444;
extern int lbl_80367448;
extern int lbl_8036744C;
extern int lbl_80367450;
extern int lbl_80367454;
extern int lbl_80367458;
extern int lbl_8036745C;
extern int lbl_80367460;
extern int lbl_80367464;
extern int lbl_8036746C;
extern int lbl_80367474;

asm void InitBMapObjectRegistry(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r12, lbl_8028875C@ha
    lis r11, lbl_80288708@ha
    stw r0, 0x54(r1)
    lis r10, lbl_802886B4@ha
    lis r9, lbl_80288660@ha
    lis r8, lbl_8028860C@ha
    stmw r14, 0x8(r1)
    lis r22, lbl_80288A50@ha
    lis r21, lbl_802889FC@ha
    lis r20, lbl_802889A8@ha
    lis r19, lbl_80288954@ha
    lis r18, lbl_80288900@ha
    lis r17, lbl_802888AC@ha
    lis r16, lbl_80288858@ha
    lis r15, lbl_80288804@ha
    lis r14, lbl_802887B0@ha
    lis r7, lbl_802885B8@ha
    lis r6, lbl_80288564@ha
    lis r5, lbl_80288510@ha
    lis r4, lbl_802884B0@ha
    lis r3, lbl_80288450@ha
    lis r27, lbl_802883FC@ha
    addi r0, r27, lbl_802883FC@l
    lis r26, lbl_802883A8@ha
    lis r25, lbl_80288354@ha
    lis r24, lbl_80288300@ha
    lis r23, lbl_802882AC@ha
    addi r22, r22, lbl_80288A50@l
    addi r21, r21, lbl_802889FC@l
    addi r20, r20, lbl_802889A8@l
    addi r19, r19, lbl_80288954@l
    addi r18, r18, lbl_80288900@l
    addi r17, r17, lbl_802888AC@l
    addi r16, r16, lbl_80288858@l
    addi r15, r15, lbl_80288804@l
    addi r14, r14, lbl_802887B0@l
    addi r12, r12, lbl_8028875C@l
    addi r11, r11, lbl_80288708@l
    addi r10, r10, lbl_802886B4@l
    addi r9, r9, lbl_80288660@l
    addi r8, r8, lbl_8028860C@l
    addi r7, r7, lbl_802885B8@l
    addi r6, r6, lbl_80288564@l
    addi r5, r5, lbl_80288510@l
    addi r4, r4, lbl_802884B0@l
    addi r3, r3, lbl_80288450@l
    addi r26, r26, lbl_802883A8@l
    addi r25, r25, lbl_80288354@l
    addi r24, r24, lbl_80288300@l
    addi r23, r23, lbl_802882AC@l
    lis r28, lbl_80287210@ha
    lis r27, lbl_80311F40@ha
    stw r22, lbl_80367398(r0)
    addi r30, r28, lbl_80287210@l
    addi r31, r27, lbl_80311F40@l
    stw r21, lbl_8036739C(r0)
    stw r20, lbl_803673A0(r0)
    stw r19, lbl_803673A4(r0)
    stw r18, lbl_803673A8(r0)
    stw r17, lbl_803673AC(r0)
    stw r16, lbl_803673B0(r0)
    stw r15, lbl_803673B4(r0)
    stw r14, lbl_803673B8(r0)
    stw r12, lbl_803673BC(r0)
    stw r11, lbl_803673C0(r0)
    stw r10, lbl_803673C4(r0)
    stw r9, lbl_803673C8(r0)
    stw r8, lbl_803673CC(r0)
    stw r7, lbl_803673D0(r0)
    stw r6, lbl_803673D4(r0)
    stw r5, lbl_803673D8(r0)
    stw r4, lbl_803673DC(r0)
    stw r3, lbl_803673E0(r0)
    stw r0, lbl_803673E4(r0)
    stw r26, lbl_803673E8(r0)
    stw r25, lbl_803673EC(r0)
    stw r24, lbl_803673F0(r0)
    stw r23, lbl_803673F4(r0)
    lis r3, lbl_802845E8@ha
    lis r4, lbl_80286664@ha
    addi r3, r3, lbl_802845E8@l
    addi r18, r31, 0x10
    stw r3, 0x4(r18)
    addi r12, r4, lbl_80286664@l
    addi r17, r31, 0x0
    la r16, lbl_80367414
    stw r3, 0x4(r16)
    lis r24, lbl_80286510@ha
    addi r4, r31, 0x20
    lis r15, lbl_80288258@ha
    stw r3, 0x4(r17)
    lis r14, lbl_80288204@ha
    lis r10, lbl_802881B0@ha
    lis r9, lbl_8028815C@ha
    stw r3, 0x4(r4)
    lis r8, lbl_80288108@ha
    lis r7, lbl_802880B4@ha
    lis r6, lbl_80288060@ha
    lis r5, lbl_80287FE0@ha
    lis r20, lbl_80287F8C@ha
    lis r19, lbl_80287F38@ha
    lis r21, lbl_80287EB8@ha
    lis r11, lbl_80287E64@ha
    addi r15, r15, lbl_80288258@l
    addi r14, r14, lbl_80288204@l
    addi r10, r10, lbl_802881B0@l
    addi r9, r9, lbl_8028815C@l
    addi r8, r8, lbl_80288108@l
    addi r7, r7, lbl_802880B4@l
    addi r6, r6, lbl_80288060@l
    addi r0, r30, 0x0
    addi r26, r20, lbl_80287F8C@l
    addi r25, r30, 0x78
    addi r23, r19, lbl_80287F38@l
    addi r20, r11, lbl_80287E64@l
    addi r19, r30, 0x8c
    la r22, lbl_80366DF8
    stw r12, 0x4(r18)
    addi r11, r24, lbl_80286510@l
    addi r24, r5, lbl_80287FE0@l
    stw r12, 0x4(r16)
    addi r5, r21, lbl_80287EB8@l
    stw r12, 0x4(r17)
    stw r11, 0x4(r18)
    stw r15, lbl_803673F8(r0)
    stw r14, lbl_803673FC(r0)
    stw r10, lbl_80367400(r0)
    stw r9, lbl_80367404(r0)
    stw r8, lbl_80367408(r0)
    stw r7, lbl_8036740C(r0)
    stw r6, lbl_80367410(r0)
    stw r0, lbl_80367414(r0)
    stw r24, 0x4(r16)
    stw r26, lbl_8036741C(r0)
    stw r25, 0x0(r31)
    stw r11, 0x4(r17)
    stw r23, lbl_80367420(r0)
    stw r22, 0x10(r31)
    stw r5, 0x4(r18)
    stw r20, lbl_80367424(r0)
    stw r19, 0x20(r31)
    stw r12, 0x4(r4)
    addi r23, r31, 0x30
    addi r24, r31, 0x40
    stw r3, 0x4(r23)
    lis r5, lbl_802863BC@ha
    la r22, lbl_8036743C
    lis r18, lbl_80287E10@ha
    stw r3, 0x4(r24)
    lis r17, lbl_80287DBC@ha
    addi r9, r5, lbl_802863BC@l
    lis r16, lbl_80287D68@ha
    stw r12, 0x4(r23)
    lis r15, lbl_80287D14@ha
    lis r14, lbl_80287CC0@ha
    lis r8, lbl_80287C18@ha
    stw r12, 0x4(r24)
    lis r10, lbl_8028643C@ha
    lis r7, lbl_80287BC4@ha
    lis r6, lbl_80287B70@ha
    stw r3, 0x4(r22)
    lis r5, lbl_80287AF0@ha
    lis r27, lbl_80287A9C@ha
    lis r26, lbl_80287A48@ha
    lis r25, lbl_802879F4@ha
    addi r21, r18, lbl_80287E10@l
    addi r20, r17, lbl_80287DBC@l
    addi r19, r16, lbl_80287D68@l
    addi r18, r15, lbl_80287D14@l
    addi r17, r14, lbl_80287CC0@l
    addi r16, r30, 0xb8
    addi r15, r8, lbl_80287C18@l
    addi r14, r30, 0xd0
    addi r8, r7, lbl_80287BC4@l
    addi r7, r6, lbl_80287B70@l
    addi r6, r30, 0xf4
    addi r0, r27, lbl_80287A9C@l
    addi r26, r26, lbl_80287A48@l
    addi r25, r25, lbl_802879F4@l
    addi r29, r31, 0x4c
    stw r11, 0x4(r23)
    addi r10, r10, lbl_8028643C@l
    addi r5, r5, lbl_80287AF0@l
    stw r9, 0x4(r24)
    stw r11, 0x4(r4)
    stw r21, lbl_80367428(r0)
    stw r20, lbl_8036742C(r0)
    stw r19, lbl_80367430(r0)
    stw r18, lbl_80367434(r0)
    stw r17, lbl_80367438(r0)
    stw r16, lbl_8036743C(r0)
    stw r12, 0x4(r22)
    stw r15, lbl_80367444(r0)
    stw r14, 0x30(r31)
    stw r10, 0x4(r23)
    stw r8, lbl_80367448(r0)
    stw r7, lbl_8036744C(r0)
    stw r6, 0x40(r31)
    stw r5, 0x4(r24)
    stw r0, lbl_80367450(r0)
    stw r26, lbl_80367454(r0)
    stw r25, lbl_80367458(r0)
    stw r3, 0x4(r29)
    addi r28, r31, 0x58
    addi r27, r31, 0x64
    addi r24, r31, 0x88
    stw r3, 0x4(r28)
    addi r26, r31, 0x70
    addi r25, r31, 0x7c
    stw r3, 0x4(r27)
    addi r23, r31, 0x98
    addi r8, r30, 0x100
    lis r4, lbl_80286338@ha
    stw r3, 0x4(r24)
    lis r6, lbl_80287970@ha
    addi r7, r4, lbl_80286338@l
    lis r5, lbl_802878EC@ha
    stw r12, 0x4(r29)
    lis r4, lbl_80287868@ha
    lis r14, lbl_802877E8@ha
    lis r15, lbl_80287768@ha
    stw r12, 0x4(r28)
    lis r16, lbl_80287714@ha
    lis r18, lbl_80287694@ha
    lis r19, lbl_80287640@ha
    stw r12, 0x4(r27)
    lis r21, lbl_802875C0@ha
    lis r22, lbl_80287510@ha
    addi r16, r16, lbl_80287714@l
    stw r3, 0x4(r26)
    addi r17, r30, 0x118
    addi r19, r19, lbl_80287640@l
    addi r20, r30, 0x13c
    stw r3, 0x4(r25)
    addi r22, r22, lbl_80287510@l
    addi r6, r6, lbl_80287970@l
    addi r5, r5, lbl_802878EC@l
    stw r12, 0x4(r24)
    addi r4, r4, lbl_80287868@l
    addi r0, r14, lbl_802877E8@l
    addi r15, r15, lbl_80287768@l
    stw r3, 0x4(r23)
    addi r18, r18, lbl_80287694@l
    addi r14, r21, lbl_802875C0@l
    la r3, lbl_8036746C
    stw r9, 0x4(r29)
    stw r9, 0x4(r28)
    stw r9, 0x4(r27)
    stw r12, 0x4(r26)
    stw r12, 0x4(r25)
    stw r11, 0x4(r24)
    stw r12, 0x4(r23)
    stw r7, 0x4(r29)
    stw r7, 0x4(r28)
    stw r7, 0x4(r27)
    stw r9, 0x4(r26)
    stw r9, 0x4(r25)
    stw r10, 0x4(r24)
    stw r11, 0x4(r23)
    stw r8, 0x4c(r31)
    stw r6, 0x4(r29)
    stw r8, 0x58(r31)
    stw r5, 0x4(r28)
    stw r8, 0x64(r31)
    stw r4, 0x4(r27)
    stw r8, 0x70(r31)
    stw r0, 0x4(r26)
    stw r8, 0x7c(r31)
    stw r15, 0x4(r25)
    stw r16, lbl_8036745C(r0)
    stw r17, 0x88(r31)
    stw r18, 0x4(r24)
    stw r19, lbl_80367460(r0)
    stw r20, 0x98(r31)
    stw r14, 0x4(r23)
    stw r22, lbl_80367464(r0)
    bl fn_8001C76C
    lis r4, fn_8001C5F8@ha
    addi r5, r31, 0xa8
    addi r4, r4, fn_8001C5F8@l
    bl __register_global_object
    lis r4, lbl_802845E8@ha
    lis r3, lbl_80286664@ha
    addi r0, r4, lbl_802845E8@l
    addi r9, r31, 0xb4
    stw r0, 0x4(r9)
    addi r6, r3, lbl_80286664@l
    addi r10, r31, 0xc0
    lis r3, lbl_802863BC@ha
    stw r0, 0x4(r10)
    lis r4, lbl_80286338@ha
    addi r5, r3, lbl_802863BC@l
    lis r3, lbl_80286510@ha
    stw r6, 0x4(r9)
    lis r7, lbl_8028748C@ha
    addi r0, r4, lbl_80286338@l
    addi r4, r3, lbl_80286510@l
    stw r5, 0x4(r9)
    lis r5, lbl_80287438@ha
    lis r3, lbl_802873B8@ha
    addi r8, r30, 0x10c
    stw r6, 0x4(r10)
    addi r6, r5, lbl_80287438@l
    addi r5, r30, 0x150
    addi r7, r7, lbl_8028748C@l
    stw r0, 0x4(r9)
    addi r0, r3, lbl_802873B8@l
    stw r4, 0x4(r10)
    stw r8, 0xb4(r31)
    stw r7, 0x4(r9)
    stw r6, lbl_80367474(r0)
    stw r5, 0xc0(r31)
    stw r0, 0x4(r10)
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_InitBMapObjectRegistry = (TInitFunc)InitBMapObjectRegistry;
