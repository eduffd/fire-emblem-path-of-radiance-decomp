typedef struct Work {
    void* field00;
    short field04;
    short field06;
    short field08;
    short field0A;
    short field0C;
    short field0E;
    short field10;
    short field12;
    short field14;
    unsigned char field16;
    unsigned char field17;
    unsigned char field18;
    unsigned char pad19[0x13];
    unsigned int field2C;
    unsigned int field30;
    unsigned short field34;
    unsigned short field36;
    unsigned char pad38[0x4];
    unsigned short field3C;
} Work;

extern void* lbl_80367100[2];

void fn_800056AC(void) {
    ((Work*)lbl_80367100[0])->field10 = ((Work*)lbl_80367100[0])->field0E - 0x10;
    ((Work*)lbl_80367100[0])->field18 = 0;
}
