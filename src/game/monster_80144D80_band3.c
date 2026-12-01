/* Band of game/monster_80149A18.s: .text 0x80149A9C-0x80149B44 (5 functions). */

extern int fn_800B25EC();
extern int fn_800B2584();
extern int fn_800B2648();
extern int fn_800B2494();

int fn_80149A9C(void* arg0) {
    return fn_800B25EC((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_80149AC4(void* arg0) {
    return fn_800B2584((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_80149AEC(void* arg0) {
    return fn_800B2648((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_80149B14(void* arg0) {
    return fn_800B2494((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_80149B3C(void) {
    return 0;
}
