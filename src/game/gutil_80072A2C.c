typedef struct Obj {
    unsigned char pad0[0x3a];
    short unk3a;
} Obj;

extern unsigned short lbl_80311D50[];

void fn_80072A2C(Obj* arg) {
    lbl_80311D50[1] = 0xc8;
    arg->unk3a = -0x20;
}