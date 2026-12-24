typedef unsigned long u32;
typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0x190 - 0x18C];
    void* field190;
    unsigned char pad3[0x22C - 0x194];
    unsigned short field22C;
    unsigned char pad4[0x280 - 0x22E];
} Entry;

extern unsigned char lbl_802CA264[];
extern Entry lbl_802B14E4[];

extern unsigned char* fn_80019F04(unsigned char);
extern void BuildPhaseForceMask(int, void*);

#define UNIT(arg) (*(unsigned char*)((char*)(arg) + 0x10))

int fn_8014BEE0(void* arg) {
    int sum;
    Entry* entry;
    int i;
    unsigned char local[4];
    unsigned char* tbl;
    int grade;

    if (UNIT(arg) < 0x5A) {
        return 0x2D;
    }
    sum = 0;
    BuildPhaseForceMask(4, local);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* q = (unsigned char*)entry->field190;
            if (local[q[8]] != 0) {
                sum += entry->field22C;
            }
        }
    }
    tbl = fn_80019F04(UNIT(arg));
    grade = 0x45;
    if (sum >= tbl[0x5f]) {
        grade = 0x44;
        if (sum >= tbl[0x5e]) {
            grade = 0x43;
            if (sum >= tbl[0x5d]) {
                grade = 0x42;
                if (sum >= tbl[0x5c]) {
                    grade = 0x41;
                }
            }
        }
    }
    return grade;
}

int fn_8014C078(void* arg) {
    int sum;
    void* node;
    unsigned char* tbl;
    int grade;

    if (UNIT(arg) < 0x5A) {
        return 0x2D;
    }
    sum = 0;
    node = *(void**)(lbl_802CA264 + 0x48);
    while (node != 0) {
        u32 flag = *(u32*)((char*)node + 0x1a0);
        node = *(void**)((char*)node + 0x184);
        if (flag & 0x8000) {
            sum++;
        }
    }
    tbl = fn_80019F04(UNIT(arg));
    grade = 0x45;
    if (sum <= tbl[0x5b]) {
        grade = 0x44;
        if (sum <= tbl[0x5a]) {
            grade = 0x43;
            if (sum <= tbl[0x59]) {
                grade = 0x42;
                if (sum <= tbl[0x58]) {
                    grade = 0x41;
                }
            }
        }
    }
    return grade;
}

int monster_stat_grade_letter(void* arg) {
    unsigned char* tbl;
    int exp;
    int grade;

    if (UNIT(arg) < 0x5A) {
        return 0x2D;
    }
    tbl = fn_80019F04(UNIT(arg));
    exp = *(signed short*)((char*)arg + 0x12);
    grade = 0x45;
    if (exp <= tbl[0x57]) {
        grade = 0x44;
        if (exp <= tbl[0x56]) {
            grade = 0x43;
            if (exp <= tbl[0x55]) {
                grade = 0x42;
                if (exp <= tbl[0x54]) {
                    grade = 0x41;
                }
            }
        }
    }
    return grade;
}
