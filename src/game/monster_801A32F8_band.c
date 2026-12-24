/* Band of game/monster_801A30C0.s: .text 0x801A32F8-0x801A3668. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[0xCC4];

extern void fn_801A7794(void*, void*, void*);
extern void fn_801A49AC(void*, unsigned char);
extern void fn_80036150(void*);
extern void* fn_800285C0(void*);
extern void fn_801A3B40(void*, void*, int);
extern void fn_801A4A24(void*, int);
extern int fn_8003CFF0(void*, void*);
extern int fn_8003C7D0(void*);
extern int fn_8000CE68(int);

struct BandBits486 {
    unsigned char f:3;
    unsigned char g:5;
};

struct BandBits485 {
    unsigned char a:1;
    unsigned char b:3;
    unsigned char c:4;
};

struct BandBits484 {
    unsigned short a:6;
    unsigned short b:3;
    unsigned short c:7;
};

int fn_801A32F8(void* arg) {
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(BMapMenuState + 4));
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    ((struct BandBits486*)(BattleAnimState + 0x486))->f = 7;
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(void**)fn_800285C0(BMapMenuState), arg, 0);
    return 0;
}

int fn_801A3390(void* arg) {
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(BMapMenuState + 4));
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    if ((unsigned char)fn_8000CE68((unsigned char)fn_8003CFF0(*(void**)BMapMenuState, *(void**)(BMapMenuState + 4))) != 0 &&
        (unsigned char)fn_8003C7D0(*(void**)(BMapMenuState + 4)) == 0) {
        fn_801A4A24(BattleAnimState, 1);
    } else {
        fn_801A4A24(BattleAnimState, 0);
    }
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(void**)fn_800285C0(BMapMenuState), arg, 0);
    return 0;
}

int fn_801A3478(void* arg) {
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(BMapMenuState + 4));
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    if ((unsigned char)fn_8000CE68((unsigned char)fn_8003CFF0(*(void**)BMapMenuState, *(void**)(BMapMenuState + 4))) != 0 &&
        (unsigned char)fn_8003C7D0(*(void**)(BMapMenuState + 4)) == 0) {
        ((struct BandBits485*)(BattleAnimState + 0x485))->b = 5;
        fn_801A4A24(BattleAnimState, 1);
    } else {
        fn_801A4A24(BattleAnimState, 0);
    }
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(void**)fn_800285C0(BMapMenuState), arg, 0);
    return 0;
}

int fn_801A3570(void* arg) {
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(BMapMenuState + 4));
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    if ((unsigned char)fn_8000CE68((unsigned char)fn_8003CFF0(*(void**)BMapMenuState, *(void**)(BMapMenuState + 4))) != 0 &&
        (unsigned char)fn_8003C7D0(*(void**)(BMapMenuState + 4)) == 0) {
        ((struct BandBits484*)(BattleAnimState + 0x484))->b = 5;
        fn_801A4A24(BattleAnimState, 1);
    } else {
        fn_801A4A24(BattleAnimState, 0);
    }
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(void**)fn_800285C0(BMapMenuState), arg, 0);
    return 0;
}
