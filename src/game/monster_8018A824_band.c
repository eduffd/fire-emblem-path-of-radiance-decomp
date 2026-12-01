/* fn_8018A7E4 + fn_8018A7FC + fn_8018A824 (312B, .text 0x8018A7E4-0x8018A91C)
   from game/monster_801863F8.s.
   Dance pilot for lane X: the two (float)int casts lower to the xoris-0x8000 dance
   against a TU-private 4330000080000000 pool literal granted .sdata2 0x8036ACE0-0x8036ACE8
   (spent data_8036ACE0.c placeholder home; row-1255 carve, data owner carved first). */

extern void fn_8000C188(void*);
extern float fn_8005A028(float, float, int, float, float);

extern const float lbl_8036AD28;  /* 10.0f */
extern const float lbl_8036ACEC;  /* 0.0f */

struct a824out {
    char pad0[0x10];
    float f10;
    float f14;
    float f18;
};

struct a824 {
    char pad0[0x30];
    struct a824out* f30;
    int count;
    char pad38[0x14];
    float f4c;
    float f50;
    float f54;
    float f58;
    char pad5c[8];
    unsigned char u64;
};

void fn_8018A7E4(struct a824* arg0) {
    struct a824out* out = arg0->f30;
    out->f10 = lbl_8036ACEC;
    out->f14 = lbl_8036ACEC;
    out->f18 = lbl_8036ACEC;
}

void fn_8018A7FC(struct a824* arg0) {
    arg0->count = 0;
    arg0->f54 = arg0->f4c;
    arg0->f58 = arg0->f50;
    arg0->f4c = lbl_8036ACEC;
    arg0->f50 = lbl_8036ACEC;
}

void fn_8018A824(struct a824* arg0) {
    float first;
    float second;
    struct a824out* out;

    if (arg0->u64 != 0) {
        arg0->count = arg0->count + 1;
    }
    arg0->count = arg0->count + 1;
    if (arg0->count >= 10) {
        arg0->count = 10;
        fn_8000C188(arg0);
    }
    first = fn_8005A028(arg0->f54, arg0->f4c, 2, lbl_8036AD28, (float)arg0->count);
    second = fn_8005A028(arg0->f58, arg0->f50, 2, lbl_8036AD28, (float)arg0->count);
    out = arg0->f30;
    out->f10 = first;
    out->f14 = second;
    out->f18 = lbl_8036ACEC;
}
