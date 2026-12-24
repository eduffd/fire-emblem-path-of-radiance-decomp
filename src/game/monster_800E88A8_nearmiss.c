/* NEAR-MISS kit (wave-11 w11-l13, timebox stop) for game/monster_800E88A8.s
 * (.text 0x800E88A8-0x800E8A88, 480B, 2 functions). UNWIRED: splits.txt and
 * configure.py still build the .s claim. State at stop:
 *   fn_800E89EC (156B) EXACT masked (10 raw words, all lis/addi/bl reloc
 *     slots): body wrapped in if (arg0 != 0) so the entry mr. r30,r3 / beq
 *     fuses onto the shared epilogue; the arg1 test sits INSIDE the wrap;
 *     fn_8022C1E8 takes (void*, void (*)(void*, int), int, int) and
 *     fn_800DF724 takes TWO args (arg0, 0) - the DOL sets r4=0.
 *   fn_800E88A8 (324B) 71 raw diffs, ONE mechanism short: the DOL homes the
 *     buf48 frame address in callee-saved r29 (stw r29, 0x74(r1) in the
 *     prologue, addi r29, r1, 0x48 AFTER the FindTableRecord call, feeding the
 *     strlen arg and the SetString arg across the strlen call). Plain and
 *     register char* p spellings both rematerialize instead (addi r3/addi
 *     r4, r1, 0x48 per use) and skip the r29 save; FindTableRecord's own arg is
 *     a direct addi r3, r1, 0x48 in the DOL, so p cannot be assigned earlier.
 *     Everything else in fn_800E88A8 matches byte-for-byte including the
 *     frame 0x80, the duplicate stw r0, 0xb0(r30) zero store, the signed
 *     div-by-2 idiom for field6C = field64/2 - 8, and the neg/or/srwi
 *     booleanize for the fieldB8 byte store.
 */
typedef struct Str {
    int field0;
    int field4;
    char* field8;
} Str;

typedef struct M3 {
    unsigned char pad00[0x40];
    void* field40;
    unsigned char pad44[0x1c];
    int field60;
    int field64;
    int field68;
    int field6C;
    unsigned char pad70[0x3c];
    int fieldAC;
    int fieldB0;
    int fieldB4;
    unsigned char fieldB8;
    unsigned char padB9[3];
    unsigned char fieldBC[0x10];
} M3;

extern void fn_800E4688(void* arg0, int arg1, void* arg2);
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void FindTableRecord(void* arg0, void* arg1, void* arg2);
extern void SetString(void* arg0, void* arg1, int arg2);
extern void DestroyString(void* arg0, int arg1);
extern void fn_8022C1E8(void* arg0, void (*arg1)(void*, int), int arg2, int arg3);
extern void fn_800DF724(void* arg0, int arg1);
extern void OperatorDelete(void* arg0);
extern unsigned int strlen(const char* arg0);

extern char lbl_8028E250[];
extern char lbl_8028E2B0[];
extern char lbl_8028DED0[];
extern char lbl_802723E8[];

void* fn_800E88A8(M3* arg0, int arg1, void* arg2) {
    char buf48[0x2c];
    char s28[0x20];
    Str s1c;
    Str s10;
    int t0c;
    int t8;
    register char* p;

    fn_800E4688(arg0, arg1, arg2);
    arg0->field40 = lbl_8028E250;
    arg0->fieldAC = 0;
    arg0->fieldB0 = 0;
    arg0->fieldB4 = 0;
    arg0->fieldB0 = 0;
    if (arg0->field60 == 0) {
        arg0->field60 = 0x40;
    }
    if (arg0->field64 == 0) {
        arg0->field64 = 0x20;
    }
    arg0->field68 = 6;
    arg0->field6C = arg0->field64 / 2 - 8;
    ConstructString(&s1c, lbl_802723E8 + 7, &t0c);
    FindTableRecord(buf48, arg2, &s1c);
    p = buf48;
    SetString(&arg0->fieldAC, p, strlen(p));
    DestroyString(&s1c, -1);
    ConstructString(&s10, lbl_802723E8 + 0xc, &t8);
    FindTableRecord(s28, arg2, &s10);
    arg0->fieldB8 = (*(int*)s28 != 0);
    DestroyString(&s10, -1);
    return arg0;
}

void* fn_800E89EC(M3* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->field40 = lbl_8028E2B0;
        fn_8022C1E8(&arg0->fieldBC, DestroyString, 0xc, 3);
        DestroyString(&arg0->fieldB0, -1);
        if (arg0 != 0) {
            arg0->field40 = lbl_8028DED0;
            fn_800DF724(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
