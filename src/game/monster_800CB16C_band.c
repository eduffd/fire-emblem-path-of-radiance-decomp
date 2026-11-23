extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern char lbl_80330EAC[];
extern int fn_80105BC0(void* bitset, int id);
extern void* fn_8001CB64(void* arg);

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
        q = (char*)lbl_80330EAC + 0x5c0;
        if (q == 0) {
            return 0;
        }
        t = q + 0x28c;
        if ((*(unsigned long long*)fn_8001CB64(t) & 0x200) != 0) {
            char* bs = q + 0x1bc;
            if ((unsigned char)fn_80105BC0(bs, 8) != 0 && (unsigned char)fn_80105BC0(bs, 9) == 0) {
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
        q = (char*)lbl_80330EAC;
        t = q + 0x56c;
        if ((*(unsigned long long*)fn_8001CB64(t) & 0x200) != 0) {
            char* bs = q + 0x49c;
            if ((unsigned char)fn_80105BC0(bs, 8) != 0 && (unsigned char)fn_80105BC0(bs, 9) == 0) {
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
        t = (char*)lbl_80330EAC + 0x28c;
        if ((*(unsigned long long*)fn_8001CB64(t) & 0x200) != 0) {
            bs = (char*)lbl_80330EAC + 0x1bc;
            if ((unsigned char)fn_80105BC0(bs, 8) != 0 && (unsigned char)fn_80105BC0(bs, 9) == 0) {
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
