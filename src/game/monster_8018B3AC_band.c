/* Two-function band of game/monster_80183F30.s: .text 0x8018B3AC-0x8018B434. */

extern const float lbl_8036ACEC;
extern void fn_8005F7B0(void*, unsigned char);
extern void fn_8005F7E0(void*, unsigned char, unsigned char, unsigned char);

typedef struct Sub {
    unsigned char pad0[0x4];
    float field4;
    float field8;
    float fieldC;
} Sub;

typedef struct Work {
    unsigned char pad00[0x30];
    Sub* field30;
    float field34;
    float field38;
    float field3C;
    float field40;
    float field44;
    float field48;
    float field4C;
    unsigned char pad50[0x8];
} Work;

void fn_8018B3AC(Work* arg0) {
    arg0->field34 = *(float*)((char*)arg0->field30 + 0x4);
    arg0->field38 = *(float*)((char*)arg0->field30 + 0x8);
    arg0->field3C = *(float*)((char*)arg0->field30 + 0xC);
    arg0->field48 = lbl_8036ACEC;
}

void fn_8018B3DC(Work* arg0) {
    void* p = arg0->field30;
    void* q = (char*)p + 0x1C;

    fn_8005F7E0(q,
                *(unsigned char*)((char*)arg0 + 0x38),
                *(unsigned char*)((char*)arg0 + 0x39),
                *(unsigned char*)((char*)arg0 + 0x3A));
    fn_8005F7B0(q, *(unsigned char*)((char*)arg0 + 0x3B));
}
