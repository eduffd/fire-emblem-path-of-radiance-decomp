extern char lbl_8026B308[];

extern char* FindNamedData(char*);
extern void* FindNamedEntry(char*);
extern char* fn_8001B894(char**);
extern void fn_8001B940(char**);

void* fn_8005B448(char* base, char* end, unsigned int* key,
                  int (*cmp)(void*, unsigned int)) {
    int n;
    char* mid;
    int half;

    n = (end - base) / 8;
    while (n > 0) {
        half = n / 2;
        mid = base + half * 8;
        if ((cmp(mid, *key) & 0xFF) != 0) {
            base = mid + 8;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return base;
}

char* fn_8005B4D8(int count) {
    char* fp;
    int i;

    if (FindNamedEntry(&lbl_8026B308[8]) != 0) {
        fp = FindNamedData(&lbl_8026B308[8]);
        fn_8001B940(&fp);
        fn_8001B940(&fp);
        fn_8001B940(&fp);
        fn_8001B940(&fp);
        for (i = 0; i < count; i++) {
            fn_8001B894(&fp);
        }
        return fn_8001B894(&fp);
    }
    return 0;
}
