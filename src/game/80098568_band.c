extern unsigned char BattleAnimState[];
extern void fn_800340E4(void* arg0);

int fn_80098568(void* arg0) {
    void* q;
    short save;
    unsigned char* p;
    int ret;

    ret = 0;
    q = *(void**)arg0;
    if (((q != 0) ? *(void**)((char*)q + 0x280) : 0) == 0) {
        return 0;
    }
    p = (unsigned char*)BattleAnimState + 0x8a0;
    save = *(short*)p;
    fn_800340E4(p);
    for (;;) {
        int cmd;

        cmd = *(unsigned char*)(p + *(short*)p * 4 + 4);
        switch (cmd) {
        case 0xb:
            if (BattleAnimState == *(void**)arg0) {
                ret = 1;
            }
            break;
        case 0x17:
            if ((BattleAnimState + 0x2e0) == *(void**)arg0) {
                ret = 1;
            }
            break;
        case 0:
            goto done;
        }
        *(short*)p += 1;
    }
done:
    *(short*)p = save;
    return ret;
}
