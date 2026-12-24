extern signed char fn_8003B258(void*, void*);
extern unsigned char fn_8001D37C(void*);
extern void* GetItemFlags(void*);
extern int fn_80095614(void*);
extern int fn_800955BC(void*);

int fn_8003DAC4(void* arg0, void* arg1) {
    unsigned char result;
    int x;
    unsigned long long* p;
    do {
        if (((*(unsigned char*)((char*)arg1 + 5)) >> 7) & 1) {
            result = 2;
            break;
        }
        x = fn_8003B258(arg0, arg1);
        if (fn_8001D37C(arg1) >= x) {
            result = 1;
            break;
        }
        p = (unsigned long long*)GetItemFlags(arg1);
        if ((*p & 5) != 0) {
            if (fn_80095614(arg0) < 0) {
                result = 3;
                break;
            }
        } else {
            if (fn_800955BC(arg0) < 0) {
                result = 3;
                break;
            }
        }
        result = 0;
    } while (0);
    return result == 0;
}

unsigned char fn_8003DBA8(void* arg0, void* arg1) {
    unsigned char result;
    int x;
    unsigned long long* p;
    do {
        if (((*(unsigned char*)((char*)arg1 + 5)) >> 7) & 1) {
            result = 2;
            break;
        }
        x = fn_8003B258(arg0, arg1);
        if (fn_8001D37C(arg1) >= x) {
            result = 1;
            break;
        }
        p = (unsigned long long*)GetItemFlags(arg1);
        if ((*p & 5) != 0) {
            if (fn_80095614(arg0) < 0) {
                result = 3;
                break;
            }
        } else {
            if (fn_800955BC(arg0) < 0) {
                result = 3;
                break;
            }
        }
        result = 0;
    } while (0);
    return result;
}
