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

void fn_800059FC(short arg0, short arg1, short arg2, short arg3, short arg4) {
    if (arg0 >= 0) {
        ((Work*)lbl_80367100[0])->field08 = arg0;
    }
    if (arg1 >= 0) {
        ((Work*)lbl_80367100[0])->field0A = arg1;
    }
    if (arg2 >= 0) {
        ((Work*)lbl_80367100[0])->field0C = arg2;
    }
    if (arg3 >= 0) {
        ((Work*)lbl_80367100[0])->field0E = arg3;
    }
    if (arg4 >= 0) {
        ((Work*)lbl_80367100[0])->field12 = arg4;
    }
    if (((Work*)lbl_80367100[0])->field08 + ((Work*)lbl_80367100[0])->field0C > 0x280) {
        ((Work*)lbl_80367100[0])->field0C = 0x27f - ((Work*)lbl_80367100[0])->field08;
    }
    ((Work*)lbl_80367100[0])->field14 = arg3 / arg4;
}
