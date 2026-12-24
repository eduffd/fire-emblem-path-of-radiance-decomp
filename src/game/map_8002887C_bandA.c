typedef struct SSub {
    unsigned char pad00[8];
    unsigned char field8;
} SSub;

typedef struct SWork {
    unsigned char pad00[0x190];
    SSub* field190;
    SSub* field194;
    unsigned char pad198[6];
    signed char field19E;
    signed char field19F;
    unsigned long field1A0;
    unsigned char field1A4[4];
    unsigned char field1A8;
} SWork;

extern SWork* fn_800AA794(void);
extern void fn_800AA4F8(SWork* work);
extern signed char CalculateMovement(SWork* work);
extern void fn_800F0C30(unsigned char a, unsigned char b, signed char c);
extern void fn_8003B69C(SWork* work);
extern unsigned char lbl_80269070_audio[];
extern unsigned char lbl_8032FF08[];
extern int fn_80146C94(void* arg);
extern void fn_80147EBC(unsigned long arg);
extern void fn_8014876C(void* arg, unsigned long a, unsigned long b);
extern void fn_801481CC(void* arg, unsigned long size);
extern void fn_80146AF0(void);

void fn_8002887C(void) {
    unsigned char a;
    unsigned char b;
    SWork* work;

    work = fn_800AA794();
    fn_800AA4F8(work);
    a = work->field19F;
    b = work->field19E;
    fn_800F0C30(b, a, CalculateMovement(work));
    fn_8003B69C(work);
}

void fn_800288E4(void) {
    if ((signed char)fn_80146C94(&lbl_80269070_audio[0xE6]) != -1) {
        fn_80147EBC(0x3E8);
        fn_8014876C(lbl_8032FF08, 0x64, 0x3E8);
        fn_801481CC(&lbl_80269070_audio[0xE6], 0x190);
        fn_80146AF0();
    }
}
