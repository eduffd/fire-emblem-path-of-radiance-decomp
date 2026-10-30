/* Band of game/monster_801A4714.s: .text 0x801A4714-0x801A4B40
 * (fn_801A4714 0x9C + fn_801A47B0 0xF4 + fn_801A48A4 0xB4 + fn_801A4958 0x54
 * + fn_801A49AC 0x78 + fn_801A4A24 0x64 + fn_801A4A88 0xB8). */

extern void fn_801A96FC(void*);
extern void fn_801A601C(void*, void*, void*, int);
extern void fn_80034068(char*, int, signed char);
extern void fn_801A8268(void*);
extern void fn_801A8010(void*);
extern int fn_8003B2D0(char*);
extern int fn_800AA76C(int, int, int);
extern void fn_800381EC(char*, int);
extern int fn_8003D094(char*);
extern int fn_8003D13C(char*);
extern int fn_800386B0(char*);
extern void fn_800351FC(char*, int, int, char*);
extern void* fn_801A7FF4(void*);
extern void fn_801A895C(char*, void*);

void fn_801A4714(char* p) {
    *(int*)(p + 0xcac) |= 8;
    fn_801A96FC(p);
    fn_801A601C(p, p, p + 0x2e0, 0);
    fn_80034068(p + 0x8a0, 0x54, 0);
    fn_801A8268(p);
    fn_80034068(p + 0x8a0, 0x20, 0);
    fn_80034068(p + 0x8a0, 0x50, 0);
    fn_80034068(p + 0x8a0, 0x25, 0);
    fn_801A8010(p);
}

void fn_801A47B0(char* p, int arg1, char arg2) {
    int u;

    *(int*)(p + 0xcac) |= 8;
    fn_801A96FC(p);
    fn_801A601C(p, p, p + 0x2e0, 0);
    fn_80034068(p + 0x8a0, 0x54, 0);
    fn_801A8268(p);
    u = *(unsigned char*)(p + 0x1a8);
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)fn_8003B2D0(p), arg2);
    fn_800381EC(p, arg2 + *(signed char*)(p + 0x1a8));
    fn_80034068(p + 0x8a0, 0x20, 0);
    fn_80034068(p + 0x8a0, 9, arg2);
    fn_80034068(p + 0x8a0, 0x50, 0);
    fn_80034068(p + 0x8a0, 0x25, 0);
    fn_801A8010(p);
}

void fn_801A48A4(char* p) {
    int t;
    unsigned char a;

    t = fn_8003D094(p);
    a = fn_8003D13C(p);
    if ((unsigned char)t > a) {
        t = fn_8003D13C(p);
    }
    if ((unsigned char)t != 0) {
        fn_80034068(p + 0x8a0, 0x25, 0);
        fn_80034068(p + 0x8a0, 0x27, (signed char)fn_800386B0(p));
        fn_80034068(p + 0x8a0, 0x28, (signed char)t);
        fn_800351FC(p, t, 0, p + 0x8a0);
    }
}

void fn_801A4958(char* p) {
    *(int*)(p + 0xcac) |= 4;
    fn_801A601C(p, p, p + 0x2e0, 0);
    fn_80034068(p + 0x8a0, 0x54, 0);
}

void fn_801A49AC(char* p) {
    *(int*)(p + 0xcac) |= 4;
    fn_801A96FC(p);
    fn_801A601C(p, p, p + 0x2e0, 0);
    fn_80034068(p + 0x8a0, 0x54, 0);
    fn_801A895C(p, fn_801A7FF4(p));
    fn_801A8010(p);
}

void fn_801A4A24(char* p, unsigned char arg2) {
    unsigned char q;

    fn_80034068(p + 0x8a0, 0x20, 0);
    q = (unsigned char)arg2 != 0 ? 0x50 : 0x52;
    fn_80034068(p + 0x8a0, q, 0);
}

void fn_801A4A88(char* p, char arg2) {
    int u;

    u = *(unsigned char*)(p + 0x1a8);
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)fn_8003B2D0(p), arg2);
    fn_800381EC(p, arg2 + *(signed char*)(p + 0x1a8));
    fn_80034068(p + 0x8a0, 0x20, 0);
    fn_80034068(p + 0x8a0, 9, arg2);
    fn_80034068(p + 0x8a0, 0x50, 0);
    if (*(signed char*)(p + 0x1a8) <= 0) {
        fn_80034068(p + 0x8a0, 0xb, 0);
    }
}
