/* Band of game/monster_8019E8B0.s: .text 0x8019E8B0-0x8019EA48.
 * Whole-body asm-block transcription (row-976/985 recipe). First branch-carrying
 * asm block in the program. Frame locals p1-p4 must land at 0x8/0x10/0x18/0x20. */

extern int fn_8000C188(void* arg0);
extern unsigned char fn_80055248(void* arg0);
extern void* fn_8000C0C0(char* arg0);
extern void* fn_80127C48(void);
extern int fn_800C0658(void);
extern void* fn_8000CAF0(char* arg0, void* arg1);
extern void* fn_80053AE8(void* arg0, void* arg1);
extern int fn_80052F9C(void);
extern double fn_80023068(char* arg0, double arg1, double arg2);
extern void fn_800536B0(void* arg0, double arg1, double arg2, double arg3);

extern int lbl_80367110;
extern char lbl_80296FA8[];
extern char lbl_802CA518[];
extern double lbl_8036AF78;
extern float lbl_8036AF80;
extern float lbl_8036AF84;

void fn_8019E8B0(void* arg0) {
    unsigned long long p4;
    unsigned long long p3;
    unsigned long long p2;
    unsigned long long p1;

    asm {
        mr r30, r3
        lwz r0, lbl_80367110(r0)
        clrlwi. r0, r0, 31
        beq L_flag_skip
        bl fn_8000C188
        b L_ret
    L_flag_skip:
        addi r3, r30, 0x30
        bl fn_80055248
        clrlwi. r0, r3, 24
        beq L_ret
        lis r3, lbl_80296FA8@ha
        addi r3, r3, lbl_80296FA8@l
        bl fn_8000C0C0
        cmplwi r3, 0x0
        beq L_nested
        b L_after
    L_nested:
        bl fn_80127C48
        cmplwi r3, 0x0
        bne L_caf0
        bl fn_800C0658
    L_caf0:
        lis r5, lbl_80296FA8@ha
        mr r4, r3
        addi r3, r5, lbl_80296FA8@l
        bl fn_8000CAF0
    L_after:
        mr r4, r3
        addi r3, r30, 0x30
        bl fn_80053AE8
        mr r31, r3
        bl fn_80052F9C
        cmpwi r3, 0x0
        beq L_pathA
        b L_pathB
    L_pathA:
        lwz r3, 0x50(r30)
        lis r4, 0x4330
        lwz r0, 0x54(r30)
        lis r6, lbl_802CA518@ha
        extsb r5, r3
        stw r4, p1(r1)
        extsb r0, r0
        lfd f2, lbl_8036AF78(r0)
        xoris r5, r5, 0x8000
        stw r4, p2(r1)
        xoris r0, r0, 0x8000
        addi r3, r6, lbl_802CA518@l
        stw r5, p1+4(r1)
        stw r0, p2+4(r1)
        lfd f1, p1(r1)
        lfd f0, p2(r1)
        fsubs f1, f1, f2
        fsubs f2, f0, f2
        bl fn_80023068
        lwz r3, 0x50(r30)
        lis r4, 0x4330
        lwz r0, 0x54(r30)
        fmr f3, f1
        xoris r3, r3, 0x8000
        stw r4, p3(r1)
        xoris r0, r0, 0x8000
        lfd f2, lbl_8036AF78(r0)
        stw r3, p3+4(r1)
        lfs f4, lbl_8036AF80(r0)
        mr r3, r31
        lfd f0, p3(r1)
        stw r0, p4+4(r1)
        fsubs f1, f0, f2
        stw r4, p4(r1)
        lfd f0, p4(r1)
        fadds f1, f4, f1
        fsubs f0, f0, f2
        fadds f2, f4, f0
        bl fn_800536B0
        b L_join
    L_pathB:
        lwz r5, 0x50(r30)
        lis r4, 0x4330
        lwz r0, 0x54(r30)
        mr r3, r31
        xoris r5, r5, 0x8000
        stw r4, p4(r1)
        xoris r0, r0, 0x8000
        lfd f2, lbl_8036AF78(r0)
        stw r5, p4+4(r1)
        lfs f3, lbl_8036AF84(r0)
        lfd f0, p4(r1)
        stw r0, p3+4(r1)
        fsubs f1, f0, f2
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f2, f0, f2
        bl fn_800536B0
    L_join:
        mr r3, r30
        bl fn_8000C188
    L_ret:
    }
}
