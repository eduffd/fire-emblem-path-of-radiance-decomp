/* Three-function band of game/monster_80127C74.s: .text 0x801286F8-0x80128718. */

typedef struct {
    unsigned char pad00[0x8];
    unsigned char f8;
    unsigned char f9;
} S6F8;

void fn_801286F8(S6F8* obj, int mask) {
    obj->f9 &= ~mask;
}

void fn_80128708(S6F8* obj, unsigned char val) {
    obj->f8 = val;
}

int fn_80128710(void) {
    return 0;
}
