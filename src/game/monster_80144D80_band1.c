/* Band of game/monster_80144D80.s: .text 0x80149734-0x80149824 (5 functions). */

extern unsigned int GetVoiceRecordFlags();
extern int fn_800AFAFC();
extern int fn_800AF7F0();
extern int fn_800AF96C();
extern int QueueVoiceRecord();

int fn_80149734(void) {
    int i;

    for (i = 0; i < 3; i++) {
        if (GetVoiceRecordFlags(i) == 0) {
            return (signed char)i;
        }
    }
    return -1;
}

int fn_80149784(void* arg0) {
    return fn_800AFAFC((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_801497AC(void* arg0) {
    return fn_800AF7F0((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_801497D4(void* arg0) {
    return fn_800AF96C((int)*(signed char*)((char*)arg0 + 0x4));
}

int fn_801497FC(void* arg0) {
    return QueueVoiceRecord((int)*(signed char*)((char*)arg0 + 0x4));
}
