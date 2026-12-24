typedef struct Entry {
    unsigned char pad[0x280];
} Entry;

extern Entry UnitTable[0x9F];
extern void fn_8003CA94(Entry*, int);

void fn_80016A3C(int arg) {
    int i;
    for (i = 0; i < 0x9F; i++) {
        fn_8003CA94(&UnitTable[i], arg);
    }
}
