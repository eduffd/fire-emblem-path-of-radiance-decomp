/* Band of game/monster_800B7A80.s: .text 0x800BBD68-0x800BBD9C. */

extern void* fn_80019E04(void);

unsigned short fn_800BBD68(void) {
    void* p = fn_80019E04();
    if (p == 0) {
        return 0;
    }
    return *(unsigned short*)((char*)p + 0xe);
}
