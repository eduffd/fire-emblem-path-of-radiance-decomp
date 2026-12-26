
extern void fn_800340E4(char *);
extern int fn_8004ABD4(void*, int);

extern unsigned char lbl_803120C0[];
extern unsigned char BattleAnimState[];

void fn_80097970(void) {
    fn_800340E4((char *)BattleAnimState + 0x8a0);
}

void fn_8009799C(void) {
    int i = 0;
    char* slot = (char*)lbl_803120C0;
    void* p;
    void* q;
    while (i < 3) {
        p = *(void**)slot;
        if (p != 0) {
            q = *(void**)((char*)p + 0x280);
            if (q != 0) {
                *(signed char*)((char*)q + 0x16c) = -1;
            }
        }
        slot += 0x14;
        i++;
    }
}

void fn_800979FC(void) {
    int i;
    void* p;
    for (i = 0; i < 3; i++) {
        p = *(void**)((char*)lbl_803120C0 + i * 0x14);
        if (p != 0) {
            if (*(void**)((char*)p + 0x280) != 0) {
                void* t;
                if (p == 0) {
                    t = 0;
                } else if (*(unsigned int*)((char*)p + 0x28c) == 0) {
                    t = 0;
                } else {
                    t = (char*)p + 0x28c;
                }
                *(unsigned char*)((char*)*(void**)((char*)*(void**)((char*)lbl_803120C0 + i * 0x14) + 0x280) + 0x16c) =
                    fn_8004ABD4(t, *(int*)((char*)BattleAnimState + 0xca8) <= 1);
            }
        }
    }
}
