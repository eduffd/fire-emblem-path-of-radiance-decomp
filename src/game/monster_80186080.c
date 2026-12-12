/* game/monster_80186080.s whole-unit conversion (FIED-21 Wave 1, lane fied21-w5).
   .text 0x80186080-0x801863BC, 4 fns / 828B.

   fn_80186080 (204B) and fn_80186260 (184B) carry the signed int->double dance
   (xoris 0x8000 + lis 0x4330 + bias fsubs): whole-body asm-block transcription
   per the row-997 mechanism. The dance's bias double (0x4330000080000000 at
   0x8036ACE0) and the 0.0078125f constant (0x3F000000 at 0x8036ACD8) are SDA21
   reads of the EXISTING named home lbl_8036ACD8 (defined u8[4] in
   game/data_8036A9A0.c; the +8 bias 8B is claimed by game/monster_80188DBC_band.c,
   whose private literal emits those bytes), so this TU emits no .sdata2 of its
   own, shifts no pool, and needs no home grant: the asm operand forms
   `lbl_8036ACD8+8(r0)` / `lbl_8036ACD8(r0)` assemble to one R_PPC_EMB_SDA21
   against the named symbol with addend, the same form the .s readers carried.
   Under the game lib's -O4,p the single-block words land in written order and
   the epilogue restores r0 before r31 (noschedule was measured to reverse a
   single-save epilogue and is NOT used). Pack locals: the first-declared u64
   lands at the higher slot (0x10), the second at 0x8.

   fn_8018614C (276B) and fn_80186318 (164B) are natural C. fn_8018614C notes:
   callee-saved colors follow declaration order from r31 down skipping r29
   (arg0), so src is declared before node; the 0x34-byte work block is spelled
   char work[0x44] because a struct local of that shape is frame-rounded to
   0x50 (frame 0x70) while the array keeps the DOL's 0x44 (frame 0x60, saves
   0x50-0x5c); the fn_80052B30(3) result puns through (unsigned char*)&v for
   the DOL's stw + lbz/stb byte chain. */

extern float lbl_8036ACD8;
extern char lbl_80278E24[];
extern char lbl_80295AE8[];
extern void fn_80185078(void);
extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern void fn_8000A388(void* arg0, void* arg1, void* arg2);
extern void* fn_8000CA64(void* arg0, void* arg1);
extern int fn_80052B30(int arg0);
extern int fn_8000C188(void* arg0);
extern void* fn_80053C30(char* arg0, void* arg1);
extern void fn_800536B0(void* arg0, float arg1, float arg2, float arg3);
extern void fn_80050C50(void* arg0, float arg1, float arg2);
extern void fn_80050BCC(void* arg0, int arg1);
extern void fn_8004BE88(void* arg0, int arg1);
extern void fn_8000C070(void* arg0, int arg1);
extern int fn_8005F894(void* arg0, int arg1);
extern void fn_8005FEE8(void* arg0, float arg1);

void fn_80186080(void* arg0) {
    unsigned long long pb;
    unsigned long long pa;

    asm {
        mr r31, r3
        lhz r0, 0x38(r3)
        andi. r0, r0, 0x5
        cmpwi r0, 0x4
        beq L80_case2
        bge L80_end
        cmpwi r0, 0x2
        bge L80_end
        cmpwi r0, 0x0
        bge L80_dance
        b L80_end
    L80_dance:
        lwz r3, 0x3c(r31)
        lis r4, 0x4330
        lwz r0, 0x40(r31)
        xoris r3, r3, 0x8000
        stw r4, pa(r1)
        xoris r0, r0, 0x8000
        lfd f2, lbl_8036ACD8+8(r0)
        stw r3, pa+4(r1)
        lfs f3, lbl_8036ACD8(r0)
        lfd f0, pa(r1)
        stw r0, pb+4(r1)
        fsubs f1, f0, f2
        lwz r3, 0x30(r31)
        stw r4, pb(r1)
        lfd f0, pb(r1)
        fadds f1, f3, f1
        fsubs f0, f0, f2
        fadds f2, f3, f0
        bl fn_80050C50
        lwz r3, 0x30(r31)
        li r4, 0x0
        bl fn_80050BCC
        lhz r0, 0x38(r31)
        rlwinm. r0, r0, 0, 27, 27
        beq L80_end
        lwz r3, 0x30(r31)
        li r4, 0x0
        bl fn_8004BE88
        b L80_end
    L80_case2:
        li r4, 0x2
        bl fn_8000C070
    L80_end:
    }
}

void fn_8018614C(void* arg0) {
    char* src;
    void* node;
    char* out;
    char work[0x44];
    int v;

    node = *(void**)((char*)(*(void**)((char*)(*(void**)((char*)arg0 + 0x34)) + 0x30)) + 0x5c);
    if (fn_8005F9B8(node, 0) != 0) {
        src = (char*)*(void**)((char*)arg0 + 0x30);
        *(void**)(work + 0x30) = src;
        fn_8000A388(lbl_80295AE8, fn_80185078, work);
        out = (char*)fn_8000CA64(lbl_80295AE8, 0);
        *(void**)(out + 0x30) = src;
        *(int*)(out + 0x3c) = 0x10;
        v = fn_80052B30(3);
        {
            unsigned char* pv = (unsigned char*)&v;
            out[0x38] = pv[0];
            out[0x39] = pv[1];
            out[0x3a] = pv[2];
            out[0x3b] = pv[3];
        }
        out[0x34] = src[0x24];
        out[0x35] = src[0x25];
        out[0x36] = src[0x26];
        out[0x37] = src[0x27];
    }
    if (fn_8005F9B8(node, 8) != 0) {
        int f = *(int*)node;
        *(int*)node = f | 0x40;
        fn_8000C188(arg0);
    }
}

void fn_80186260(void* arg0) {
    unsigned long long pk;

    asm {
        mr r30, r3
        lwz r4, 0x34(r3)
        lwz r4, 0x30(r4)
        lwz r31, 0x5c(r4)
        cmplwi r31, 0x0
        beq L86_end
        lhz r0, 0x38(r30)
        andi. r0, r0, 0x5
        cmpwi r0, 0x1
        beq L86_dance
        b L86_else
    L86_dance:
        mr r3, r31
        li r4, 0x8
        bl fn_8005F894
        xoris r4, r3, 0x8000
        lis r0, 0x4330
        stw r0, pk(r1)
        mr r3, r31
        lfd f1, lbl_8036ACD8+8(r0)
        stw r4, pk+4(r1)
        lfd f0, pk(r1)
        fsubs f1, f0, f1
        bl fn_8005FEE8
        mr r3, r30
        li r4, 0x1
        bl fn_8000C070
        b L86_tail
    L86_else:
        li r4, 0x0
        bl fn_8000C070
    L86_tail:
        lhz r0, 0x38(r30)
        rlwinm. r0, r0, 0, 27, 27
        beq L86_end
        lwz r3, 0x30(r30)
        li r4, 0x0
        bl fn_8004BE88
    L86_end:
    }
}

void fn_80186318(void* arg0) {
    float* v;
    float a;
    float b;
    float c;
    char* s;
    void* r;

    v = *(float**)((char*)arg0 + 0x30);
    a = v[1];
    b = v[2];
    c = v[3];
    s = &lbl_80278E24[0x357];
    if ((*(unsigned short*)((char*)arg0 + 0x38) & 0x20) != 0) {
        s = &lbl_80278E24[0x34c];
    }
    r = fn_80053C30(s, arg0);
    *(void**)((char*)arg0 + 0x34) = r;
    fn_800536B0(*(void**)((char*)arg0 + 0x34), a, b, c);
}
