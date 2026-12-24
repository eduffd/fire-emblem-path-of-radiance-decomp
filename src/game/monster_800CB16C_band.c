extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern char BattleAnimState[];
extern int HasSkill(void* bitset, int id);
extern void* GetItemFlags(void* arg);

void* fn_800CB16C(void) {
    char* q;
    char* t;
    if (lbl_80367878 != 0) {
        signed char c = *(signed char*)((char*)lbl_8036787C + 0x310);
        if (c == 0) {
            return 0;
        }
        return (char*)lbl_8036787C + 0x310;
    } else {
        q = (char*)BattleAnimState + 0x5c0;
        if (q == 0) {
            return 0;
        }
        t = q + 0x28c;
        if ((*(unsigned long long*)GetItemFlags(t) & 0x200) != 0) {
            char* bs = q + 0x1bc;
            if ((unsigned char)HasSkill(bs, 8) != 0 && (unsigned char)HasSkill(bs, 9) == 0) {
                return 0;
            }
        }
        if (t != 0) {
            void* p = *(void**)t;
            if (p != 0) {
                void* b = p != 0 ? *(void**)p : 0;
                if (b != 0) {
                    return (char*)b + 4;
                }
                return 0;
            }
        }
        return 0;
    }
}

void* fn_800CB27C(void) {
    char* q;
    char* t;
    if (lbl_80367878 != 0) {
        signed char c = *(signed char*)((char*)lbl_8036787C + 0x1a8);
        if (c == 0) {
            return 0;
        }
        return (char*)lbl_8036787C + 0x1a8;
    } else {
        q = (char*)BattleAnimState;
        t = q + 0x56c;
        if ((*(unsigned long long*)GetItemFlags(t) & 0x200) != 0) {
            char* bs = q + 0x49c;
            if ((unsigned char)HasSkill(bs, 8) != 0 && (unsigned char)HasSkill(bs, 9) == 0) {
                return 0;
            }
        }
        if (t != 0) {
            void* p = *(void**)t;
            if (p != 0) {
                void* b = p != 0 ? *(void**)p : 0;
                if (b != 0) {
                    return (char*)b + 4;
                }
                return 0;
            }
        }
        return 0;
    }
}

void* fn_800CB37C(void) {
    char* bs;
    char* t;
    if (lbl_80367878 != 0) {
        signed char c = *(signed char*)((char*)lbl_8036787C + 0x40);
        if (c == 0) {
            return 0;
        }
        return (char*)lbl_8036787C + 0x40;
    } else {
        t = (char*)BattleAnimState + 0x28c;
        if ((*(unsigned long long*)GetItemFlags(t) & 0x200) != 0) {
            bs = (char*)BattleAnimState + 0x1bc;
            if ((unsigned char)HasSkill(bs, 8) != 0 && (unsigned char)HasSkill(bs, 9) == 0) {
                return 0;
            }
        }
        if (t != 0) {
            void* p = *(void**)t;
            if (p != 0) {
                void* b = p != 0 ? *(void**)p : 0;
                if (b != 0) {
                    return (char*)b + 4;
                }
                return 0;
            }
        }
        return 0;
    }
}
