typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void *field190;
    unsigned char pad3[0xEC];
} Entry;

/* the (pointer, byte) record fn_80165E90 writes: 5 bytes, align 1 */
typedef struct Raw5 {
    unsigned char b[5];
} Raw5;

extern void fn_80165E90(Raw5 *out, void *arg0);
extern int fn_801660A8(void *arg0);
extern void fn_801660C4(int a, unsigned short b, unsigned short c, unsigned char d);
extern int item_id_category(unsigned int);
extern int fn_80019E8C(unsigned int);
extern int fn_80019E48(unsigned int);
extern int fn_80019E04(unsigned int);
extern int fn_80091DE0(Entry *arg0, int arg1);
extern int fn_800C388C(void *arg0, unsigned int arg1);
extern void BuildPhaseForceMask(int, void *);
extern unsigned char lbl_80330708[];
extern unsigned int lbl_803200AC[];
extern Entry lbl_802B14E4[0x9F];

Raw5 fn_800378CC(char *arg0) {
    Raw5 raw;

    fn_80165E90(&raw, arg0 + 0x1bc);
    return raw;
}

void fn_80037904(char *arg0, int arg1) {
    char *q;

    if (arg1 < 0) {
        arg1 = fn_801660A8(lbl_80330708 + 0x3c0);
    }
    q = *(char **)(arg0 + 0x188);
    fn_801660C4(arg1, *(unsigned short *)(q + 0x58), *(unsigned short *)(arg0 + 0x228),
                *(unsigned char *)(q + 0x55));
}

int fn_80037960(char *arg0, unsigned int arg1) {
    unsigned char buffer[8];
    Entry *entry;
    unsigned int v;
    int i;

    switch ((unsigned char)item_id_category(arg1)) {
    case 1:
        v = *(unsigned int *)(arg0 + 0x188);
        return v == fn_80019E8C(arg1);
    case 2:
        v = *(unsigned int *)(arg0 + 0x18c);
        return v == fn_80019E48(arg1);
    case 3:
        if (fn_800C388C(lbl_803200AC, arg1) >= 0) {
            return 1;
        }
        BuildPhaseForceMask(4, buffer);
        for (i = 1; i <= 0x9f; i++) {
            unsigned char idx = i;
            entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
            if (entry->field188 != 0) {
                unsigned char *s = (unsigned char *)entry->field190;
                if (buffer[s[8]] != 0) {
                    if ((signed char)fn_80091DE0(entry, fn_80019E04(arg1)) >= 0) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    default:
        return 0;
    }
}

void fn_80037AB8(char *arg0) {
    *(unsigned char *)(arg0 + 0x1ab) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x4c) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x44) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x1d);
    *(unsigned char *)(arg0 + 0x1ac) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x4d) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x45) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x1e);
    *(unsigned char *)(arg0 + 0x1ad) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x4e) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x46) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x1f);
    *(unsigned char *)(arg0 + 0x1ae) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x4f) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x47) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x20);
    *(unsigned char *)(arg0 + 0x1af) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x50) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x48) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x21);
    *(unsigned char *)(arg0 + 0x1b0) = 0x28 - *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x22);
    *(unsigned char *)(arg0 + 0x1b1) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x52) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x4a) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x23);
    *(unsigned char *)(arg0 + 0x1b2) = *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x53) -
        *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x4b) -
        *(unsigned char *)(*(int *)(arg0 + 0x188) + 0x24);
    *(unsigned char *)(arg0 + 0x1aa) = 0x14 - *(unsigned char *)(*(int *)(arg0 + 0x18c) + 0x3e);
}
