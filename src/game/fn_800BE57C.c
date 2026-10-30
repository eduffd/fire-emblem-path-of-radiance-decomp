/* Band of game/monster_800BDDCC.s: .text 0x800BE57C-0x800BE658. */

extern unsigned char lbl_8031FFC0[];
extern void* fn_800C273C(void* arg0, unsigned short arg1);
extern unsigned int fn_80019E8C(void* arg0);
extern unsigned int fn_80019EAC(int arg0);

typedef struct {
    unsigned char pad0[0xc];
    char f0c;
    unsigned char pad1[7];
    short f14;
    short f16;
    short f18;
    short f1a;
} MEntry;

typedef struct {
    short f00;
    unsigned char pad0[4];
    short f06;
    short f08;
} G;

int fn_800BE57C(MEntry* arg0) {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    if (((G*)lbl_8031FFC0)->f00 != arg0->f18) {
        return 0;
    }
    a = fn_80019E8C(fn_800C273C(arg0, (unsigned short)arg0->f14));
    b = fn_80019E8C(fn_800C273C(arg0, (unsigned short)arg0->f16));
    c = fn_80019EAC(((G*)lbl_8031FFC0)->f06);
    d = fn_80019EAC(((G*)lbl_8031FFC0)->f08);
    if (c == a && d == b) {
        return 1;
    }
    if (c == b && d == a) {
        return 1;
    }
    return 0;
}
