/* One-function band of game/monster_80183F30.s: .text 0x8018B2C4-0x8018B2FC. */

extern void fn_80050BCC(void*, int);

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

void fn_8018B2C4(Work* arg0) {
    *(int*)((char*)arg0 + 0x50) = 0;
    *(int*)((char*)arg0 + 0x54) = 0x10;
    fn_80050BCC(arg0->field30, 0);
}
