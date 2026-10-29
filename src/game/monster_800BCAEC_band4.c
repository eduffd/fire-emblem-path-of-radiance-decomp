/* Band of game/monster_800BCAEC.s: fn_800BD638 (.text 0x800BD638-0x800BD704).
   Its switch table (.data 0x8028D370-0x8028D40C) is emitted by this TU; the
   enclosing .data range was carved from game/data_802832E0_tail.s
   (btlanm_80033F18.c precedent). fn_800BD704 stays in game/fn_800BD704.s
   (case-8 wall, DECISIONS row). */

extern unsigned char lbl_802B14E4[];

extern void fn_8003868C(void* arg0, int arg1);
extern void fn_800381EC(void* arg0, int arg1);
extern void fn_8003D5FC(void* arg0, unsigned char arg1);

typedef struct {
    unsigned char pad0[0x180];
    void* f180;
    void* f184;
    void* f188;
    void* f18c;
    void* f190;
    void* f194;
    unsigned char f198;
    unsigned char f199;
    signed char f19a;
    unsigned char pad1;
    unsigned char f19c;
    unsigned char pad2;
    signed char f19e;
    signed char f19f;
    unsigned char pad3[0x1a8 - 0x1a0];
    signed char f1a8;
    unsigned char pad4[0x1bc - 0x1a9];
    void* f1bc;
    unsigned char pad5[0x228 - 0x1c0];
    unsigned short f228;
    unsigned short f22a;
    unsigned char pad6[2];
    unsigned short f22e;
    unsigned short f230;
    unsigned short f232;
    unsigned char f234;
    unsigned char f235;
    unsigned char f236[0x4a];
} Mon;

int fn_800BD638(unsigned char arg0, unsigned int arg1, int val)
{
    register Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    switch (arg1) {
    case 0:
        return 0;
    case 6:
        p->f19a = val;
        break;
    case 7:
        fn_8003868C(p, val);
        break;
    case 8:
        p->f19c = val;
        break;
    case 13:
        fn_800381EC(p, val);
        break;
    case 24:
        p->f228 = val;
        break;
    case 38:
        fn_8003D5FC(p, val);
        break;
    }
    return val;
}

