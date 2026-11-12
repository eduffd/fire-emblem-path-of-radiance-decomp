extern void* lbl_803678F8;
extern int strcmp(const char* arg0, const char* arg1);

int fn_800FB548(void* arg0) {
    unsigned char result;
    char* entry;
    const char* key = *(char**)*(void**)((char*)arg0 + 0x188);
    char** p = *(char***)((char*)lbl_803678F8 + 0x14);

    while ((entry = *p++) != 0) {
        if (strcmp(entry, key) == 0) {
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    if (result == 0) {
        return 0;
    }
    return 1;
}
