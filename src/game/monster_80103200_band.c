/* Band of game/monster_800FE904.s: .text 0x8010329C-0x801032F8. */

extern char BMapMenuState[];
extern char lbl_802EF4E0[];
extern unsigned char fn_800BF1E8(void* arg);
extern void fn_8002F6E8(void* arg0, unsigned char arg1, unsigned char arg2,
                        unsigned char arg3, int arg4);

void fn_8010329C(int arg0, void* arg1) {
    *(void**)(BMapMenuState + 4) = arg1;
    if (fn_800BF1E8(BMapMenuState)) {
        unsigned char* p = (unsigned char*)arg1;
        fn_8002F6E8(lbl_802EF4E0, p[0x19E], p[0x19F], p[0x198], 0);
    }
}
