/* Two-function band of game/monster_80127C74.s: .text 0x801282E8-0x801283D4.
   Dance-bearing TU: the (float)int casts lower to the xoris-0x8000 dance
   against one pooled 4330000080000000 literal; the data_8036A3C8.c placeholder
   home was spent into this TU's claim (rows 1100/1455). */

typedef struct {
    unsigned char pad00[0x38];
    int f38;
    float f3c;
    float f40;
    float f44;
} Pay;

extern unsigned int fn_801090C0(char*);
extern void* CreateProcInstance(void*, int);
extern unsigned char lbl_80290598[];
extern float lbl_8036A3C8[2];

void fn_801282E8(char* arg0, int arg1, int arg2) {
    unsigned int v;
    Pay* p;

    v = fn_801090C0(arg0);
    if (v != 0) {
        p = (Pay*)CreateProcInstance(lbl_80290598, v);
        p->f38 = arg1;
        p->f3c = (float)arg2;
    }
}

void fn_8012835C(char* arg0, int arg1, int arg2) {
    unsigned int v;
    Pay* p;

    v = fn_801090C0(arg0);
    if (v != 0) {
        p = (Pay*)CreateProcInstance(lbl_80290598, v);
        p->f38 = arg1;
        p->f3c = (float)-arg2;
    }
}


