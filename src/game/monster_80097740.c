extern unsigned char BattleAnimState[];
extern unsigned char lbl_803120C0[];
extern void* lbl_80367500;
extern void* lbl_80367504;
#define SLOT1 ((void**)((char*)lbl_803120C0 + 0x14))
#define SLOT2 ((void**)((char*)lbl_803120C0 + 0x28))

int fn_80097740(void) {
    unsigned char* p;
    void** slot0;
    void* q;
    unsigned int x;
    int ret;
    int idx;
    int cmd;

    p = (unsigned char*)BattleAnimState + 0x8a0;
    ret = *(short*)p;
    if (ret != 0) {
        *(short*)p = ret + 1;
    }
    for (;;) {
        idx = *(short*)p;
        cmd = *(unsigned char*)(p + idx * 4 + 4);
        switch (cmd) {
        case 0:
        case 0x50:
        case 0x51:
        case 0x52:
            return ret;
        case 0x54:
            ret = idx;
            break;
        case 0x20:
            slot0 = (void**)lbl_803120C0;
            if (slot0 && ((q = slot0[0]) != 0 ? *(unsigned int*)((char*)q + 0x280) : 0) != 0) {
                lbl_80367500 = slot0;
            } else {
                lbl_80367500 = 0;
            }
            if (SLOT1 && ((q = SLOT1[0]) != 0 ? *(unsigned int*)((char*)q + 0x280) : 0) != 0) {
                lbl_80367504 = SLOT1;
            } else {
                lbl_80367504 = 0;
            }
            ret = *(short*)p;
            break;
        case 0x21:
            if (SLOT1 && ((q = SLOT1[0]) != 0 ? *(unsigned int*)((char*)q + 0x280) : 0) != 0) {
                lbl_80367500 = SLOT1;
            } else {
                lbl_80367500 = 0;
            }
            slot0 = (void**)lbl_803120C0;
            if (slot0 && ((q = slot0[0]) != 0 ? *(unsigned int*)((char*)q + 0x280) : 0) != 0) {
                lbl_80367504 = slot0;
            } else {
                lbl_80367504 = 0;
            }
            ret = *(short*)p;
            break;
        case 0x22:
            if (SLOT2 && ((q = SLOT2[0]) != 0 ? *(unsigned int*)((char*)q + 0x280) : 0) != 0) {
                lbl_80367500 = SLOT2;
            } else {
                lbl_80367500 = 0;
            }
            if (SLOT1 && ((q = SLOT1[0]) != 0 ? *(unsigned int*)((char*)q + 0x280) : 0) != 0) {
                lbl_80367504 = SLOT1;
            } else {
                lbl_80367504 = 0;
            }
            ret = *(short*)p;
            break;
        case 0x23:
            break;
        case 0x53:
            break;
        case 0x24:
            ret = idx;
            break;
        }
        *(short*)p = *(short*)p + 1;
    }
}
