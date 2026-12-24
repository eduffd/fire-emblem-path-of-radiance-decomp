extern unsigned char BattleAnimState[];
extern unsigned char BMapMenuState[];
extern void fn_80097AB4(void);
extern void* fn_800980E8(int arg0);
extern void fn_80184618(void* arg0, void* arg1);
extern void* GetBMap(void* arg0);
extern void* fn_8004721C(void* arg0, void* arg1, void* arg2, int arg3, int arg4);
extern int fn_801A2690(void);
extern void fn_800979FC(void);
extern void fn_80096AB8(void);

void fn_80098C04(void* arg0) {
    int i;
    void* p;

    *(unsigned char*)((char*)arg0 + 0x40) = 0;
    *(unsigned char*)((char*)arg0 + 0x41) = 0;
    *(unsigned char*)((char*)arg0 + 0x42) = 0;
    *(unsigned char*)((char*)arg0 + 0x43) = 0;
    *(unsigned short*)((char*)arg0 + 0x46) = 0;
    fn_80097AB4();
    for (i = 0; i < 3; i++) {
        p = fn_800980E8(i);
        if (p != 0) {
            fn_80184618(fn_800980E8(i), arg0);
        }
    }
    if (*(int*)((char*)BattleAnimState + 0xcac) & 0x100) {
        *(unsigned char*)((char*)arg0 + 0x34) = 1;
        p = GetBMap(BattleAnimState);
        if (p != 0) {
            *(void**)((char*)arg0 + 0x30) = fn_8004721C(
                p,
                (void*)(*(signed char*)((char*)BMapMenuState + 0xF)),
                (void*)(*(signed char*)((char*)BMapMenuState + 0x10)),
                0x1000,
                0x10);
        } else {
            *(void**)((char*)arg0 + 0x30) = 0;
        }
    } else {
        *(unsigned char*)((char*)arg0 + 0x34) = 0;
    }
    if ((fn_801A2690() & 0xFF) != 0) {
        *(unsigned char*)((char*)arg0 + 0x34) = 2;
    }
    fn_800979FC();
    fn_80096AB8();
}
