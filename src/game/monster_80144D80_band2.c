/* Band of game/monster_80149824.s: .text 0x801498C8-0x80149A18 (7 functions). */

extern unsigned int GetVoiceRecordFlags();
extern int fn_800AFE0C();
extern int fn_800AFCFC();
extern int fn_800AFC54();
extern int fn_800B2494();
extern int fn_800B24D8();

int fn_801498C8(void* arg0) {
    return fn_800AFE0C((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_801498F0(void* arg0) {
    return fn_800AFCFC((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_80149918(void* arg0) {
    return fn_800AFC54((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_80149940(void* arg0) {
    return GetVoiceRecordFlags((int)*(signed char*)((char*)arg0 + 0x4)) != 0;
}

int fn_80149974(void* arg0) {
    return (GetVoiceRecordFlags((int)*(signed char*)((char*)arg0 + 0x4)) >> 1) & 1;
}

int fn_801499A0(void) {
    int i;

    for (i = 0; i < 8; i++) {
        if ((unsigned char)fn_800B2494(i) == 0) {
            return (signed char)i;
        }
    }
    return -1;
}

int fn_801499F0(void* arg0) {
    return fn_800B24D8((int)*(signed char*)((char*)arg0 + 0x4));
}
