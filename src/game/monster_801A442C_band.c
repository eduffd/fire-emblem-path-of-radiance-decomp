/* Band of game/monster_801A30C0.s: .text 0x801A442C-0x801A44AC (fn_801A442C, 128B). */

extern unsigned char lbl_80330708[0x578];
extern unsigned char lbl_8036728A;

extern int fn_8005B580(char*, unsigned char*, int);
extern char* fn_8005B4D8(int);

void fn_801A442C(char* p) {
    char* q;

    if ((*(int*)(p + 0xcac) & 1) != 0) {
        q = p;
    } else {
        q = p + 0x2e0;
    }
    q = *(char**)(q + 0x2b0);
    if (q == 0) {
        *(int*)(p + 0xcb0) = 0;
    } else {
        *(int*)(p + 0xcb0) = fn_8005B580(q, lbl_80330708 + 0x504, 0);
    }
    *(int*)(p + 0xcb4) = (int)fn_8005B4D8(lbl_8036728A);
    *(int*)(p + 0xcb8) = lbl_8036728A;
}
