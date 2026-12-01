/* Band of game/monster_8017762C.s: .text 0x80178A08-0x80178A64. */

extern void fn_800C428C(void* arg0);

extern unsigned char lbl_802951E4[];
extern unsigned char lbl_802920E0[];

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    void* fC;
    void* f10;
} W;

void* fn_80178A08(W* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f4 = (unsigned char*)&lbl_802951E4;
        if (arg0 != 0) {
            arg0->f4 = (unsigned char*)&lbl_802920E0;
        }
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}
