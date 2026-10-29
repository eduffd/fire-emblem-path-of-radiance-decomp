extern char* strcpy(char*, char*);

typedef struct { unsigned char pad[0x200]; int val; } S801B7818;

extern unsigned char lbl_80330708[0x578];
extern int lbl_80368250;
extern char* lbl_80368254;

int fn_801B7818(char* arg0, int arg1) {
    int v = arg1;
    strcpy(lbl_80368254 + lbl_80368250 * 64, arg0);
    if (lbl_80330708[0xa6] == 2) {
        v = v / 2;
    }
    if (lbl_80330708[0xa6] == 3) {
        v = v + v / 2;
    }
    {
        char* p = lbl_80368254;
        p += lbl_80368250 * 4;
        *(int*)(p + 0x200) = v;
    }
    return 1;
}
