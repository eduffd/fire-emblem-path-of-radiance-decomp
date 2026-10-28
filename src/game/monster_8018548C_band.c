/* Three-function band of game/monster_80183F30.s: .text 0x8018548C-0x80185564. */

extern const float lbl_8036ACF8;
extern void fn_8004FC70(void*, int);
extern void fn_8004B1B4(void*);
extern void fn_8004E9D8(char*, int);
extern void fn_80050C90(void*);
extern void fn_80050BCC(void*, int);

void fn_8018548C(void* arg0) {
    fn_8004FC70(*(void**)((char*)arg0 + 0x30), 0xB);
}

void fn_801854B4(void* arg0) {
    fn_8004B1B4(*(void**)((char*)arg0 + 0x30));
}

void fn_801854D8(void* arg0) {
    *(float*)((char*)*(void**)((char*)arg0 + 0x30) + 0x78) = lbl_8036ACF8;
    if (*(unsigned char*)((char*)arg0 + 0x3D) == 0) {
        *(unsigned char*)((char*)*(void**)((char*)arg0 + 0x30) + 0x3) |= 0x4;
        fn_8004E9D8(*(void**)((char*)arg0 + 0x30), 0);
        *(unsigned char*)((char*)*(void**)((char*)arg0 + 0x30) + 0x3) &= ~0x4;
        fn_80050C90(*(void**)((char*)arg0 + 0x30));
    }
    if (*(unsigned char*)((char*)arg0 + 0x3C) != 0) {
        fn_80050BCC(*(void**)((char*)arg0 + 0x30), 0xFF);
    }
}
