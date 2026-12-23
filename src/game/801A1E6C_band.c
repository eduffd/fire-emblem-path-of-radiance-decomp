
extern void* FindProcInstance(char* arg0);
extern double fn_80023430(char* arg0, double arg1, double arg2);
extern double fn_80023068(char* arg0, double arg1, double arg2);

extern char lbl_80296F90[];
extern char lbl_802CA518[];
extern double lbl_8036AF78;

int fn_801A1E6C(int arg0, int arg1) {
    unsigned long long p1;
    unsigned long long p2;
    unsigned long long p3;
    unsigned long long p4;

    asm {
        mr r30, r4
        mr r29, r3
        lis r5, lbl_80296F90@ha
        addi r3, r5, lbl_80296F90@l
        bl FindProcInstance
        cmplwi r3, 0
        beq L_zero
        lwz r31, 0x3c(r3)
        b L_idx
    L_zero:
        li r31, 1
    L_idx:
        extsb r3, r29
        lis r4, 0x4330
        xoris r3, r3, 0x8000
        extsb r0, r30
        stw r3, p4+4(r1)
        xoris r0, r0, 0x8000
        lis r5, lbl_802CA518@ha
        lfd f2, lbl_8036AF78(r0)
        stw r4, p4(r1)
        addi r3, r5, lbl_802CA518@l
        lfd f0, p4(r1)
        stw r0, p3+4(r1)
        fsubs f1, f0, f2
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f2, f0, f2
        bl fn_80023430
        xoris r3, r31, 0x8000
        lis r0, 0x4330
        stw r3, p2+4(r1)
        lfd f2, lbl_8036AF78(r0)
        stw r0, p2(r1)
        lfd f0, p2(r1)
        fsubs f0, f0, f2
        fmuls f0, f1, f0
        fctiwz f0, f0
        stfd f0, p1(r1)
        lwz r3, p1+4(r1)
    }
}

int fn_801A1F38(int arg0, int arg1) {
    unsigned long long p1;
    unsigned long long p2;
    unsigned long long p3;
    unsigned long long p4;

    asm {
        mr r30, r4
        mr r29, r3
        lis r5, lbl_80296F90@ha
        addi r3, r5, lbl_80296F90@l
        bl FindProcInstance
        cmplwi r3, 0
        beq L_zero
        lwz r31, 0x3c(r3)
        b L_idx
    L_zero:
        li r31, 1
    L_idx:
        extsb r3, r29
        lis r4, 0x4330
        xoris r3, r3, 0x8000
        extsb r0, r30
        stw r3, p4+4(r1)
        xoris r0, r0, 0x8000
        lis r5, lbl_802CA518@ha
        lfd f2, lbl_8036AF78(r0)
        stw r4, p4(r1)
        addi r3, r5, lbl_802CA518@l
        lfd f0, p4(r1)
        stw r0, p3+4(r1)
        fsubs f1, f0, f2
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f2, f0, f2
        bl fn_80023068
        xoris r3, r31, 0x8000
        lis r0, 0x4330
        stw r3, p2+4(r1)
        lfd f2, lbl_8036AF78(r0)
        stw r0, p2(r1)
        lfd f0, p2(r1)
        fsubs f0, f0, f2
        fmuls f0, f1, f0
        fctiwz f0, f0
        stfd f0, p1(r1)
        lwz r3, p1+4(r1)
    }
}
