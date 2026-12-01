/* Band of game/monster_8017A600.s: .text 0x8017A810-0x8017A860. */

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    unsigned char fC;
    void* f10;
} W;

extern void* memcpy(void* arg0, void* arg1, int arg2);

void fn_8017A810(W* arg0, int arg1, void* arg2) {
    memcpy(arg2, arg0->f4, arg1);
    arg0->f4 += arg1;
}
