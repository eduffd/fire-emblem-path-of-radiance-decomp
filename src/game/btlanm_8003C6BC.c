extern void *fn_80019E48(void *);
extern void *FindNamedEntry(void *);
extern unsigned char HasSkill(const void *, int);
extern void fn_800951D0(char *, int);
extern void fn_8004E9D8(char *, int);
extern void fn_80050C90(char *);
extern unsigned short fn_8017A9B0(char *);
extern void *fn_80019EAC(int);
extern void *fn_80019E68(int);
extern unsigned char fn_8017A9DC(char *);
extern void fn_8003B6C4(char *, void *);
extern void fn_8017A810(char *, int, void *);
extern void fn_80104134(char *, char *);
extern void fn_80104160(char *, char *);
extern void fn_80105A04(char *, char *);
extern void fn_80105A30(char *, char *);
extern void fn_80105CEC(char *, int);
extern void *GetItemSlotByIndex(char *, int);
extern void fn_8001C15C(void *, char *);
extern void fn_8001C21C(void *, char *);
extern void fn_8001D018(char *, char *);
extern void fn_8001D044(char *, char *);
extern void fn_80017414(char *, char *);
extern void fn_800174A8(char *, char *);
extern void fn_8003C21C(char *, char *);
extern void fn_8003C3CC(char *, char *);
extern void fn_8004BC48(char *, char *);
extern void fn_8004BCCC(char *, char *);
extern void fn_8003B69C(char *);
extern void fn_8017A5C4(char *, int);
extern void fn_8017A5EC(char *, int);
extern void fn_8017A430(char *, int, void *);
extern void SetActiveMapGrid(char *, int);
extern void fn_80022DAC(char *, int, int);
extern void fn_80022748(char *, int);
extern void fn_800227F8(char *, void *);
extern void fn_800213D0(char *, int, int, int, int, int);
extern short fn_8002134C(char *, signed char, signed char);
extern unsigned char fn_800FE84C(signed char, signed char);
extern signed char fn_8003AFA0(char *);
extern signed char fn_8003A778(char *);
extern signed char fn_8003AF28(char *);
extern unsigned char fn_80038128(char *, char *);
extern signed char CalculateMaxHp(char *);
extern void fn_800381EC(char *, signed char);
extern unsigned char fn_800386B0(char *);
extern void fn_8003868C(char *, int);

extern char lbl_802CA518[];
extern char lbl_802CA264[];
extern char lbl_802B14E4[];
extern char lbl_8026A520[];
extern char lbl_80330708[];

void fn_8003C6BC(char *arg0, char *arg1, char *arg2) {
    char *r;
    void *p;

    r = arg2;
    if (arg1 != 0) {
        *(char **)(arg0 + 0x188) = arg1;
        r = fn_80019E48(*(void **)(arg1 + 0x10));
        p = *(void **)(r + 0xc);
        if (p != 0) {
            p = FindNamedEntry(p);
        } else {
            p = 0;
        }
        if (p != 0) {
            if (HasSkill(*(char **)(arg0 + 0x18c) + 0x1c, 2) != 0) {
                if (HasSkill(r + 0x1c, 2) == 0) {
                    p = *(void **)(r + 0xc);
                    if (p != 0) {
                        p = FindNamedEntry(p);
                    } else {
                        p = 0;
                    }
                    r = p;
                }
            } else {
                if (HasSkill(r + 0x1c, 2) != 0) {
                    p = *(void **)(r + 0xc);
                    if (p != 0) {
                        p = FindNamedEntry(p);
                    } else {
                        p = 0;
                    }
                    r = p;
                }
            }
        }
    }
    if (r != 0) {
        *(char **)(arg0 + 0x18c) = r;
    }
    fn_800951D0(arg0, -1);
    fn_8004E9D8(arg0, 0);
    fn_80050C90(arg0);
}

int fn_8003C7D0(char *arg0) {
    unsigned char r;

    if (HasSkill(arg0 + 0x1bc, 6) != 0) {
        return 1;
    }
    r = HasSkill(arg0 + 0x1bc, 7);
    return r != 0;
}

int fn_8003C830(char *arg0, char *arg1) {
    unsigned short id;
    unsigned char v;
    void *r;
    void *p;
    int i;

    id = fn_8017A9B0(arg1);
    if (id == 0) {
        return 0;
    }
    r = fn_80019EAC(id);
    p = fn_80019E68(fn_8017A9B0(arg1));
    *(void **)(arg0 + 0x188) = r;
    *(void **)(arg0 + 0x18c) = p;
    fn_8003B6C4(arg0, lbl_802CA264 + fn_8017A9DC(arg1) * 0xC);
    v = fn_8017A9DC(arg1);
    *(void **)(arg0 + 0x180) = v != 0 ? lbl_802B14E4 + (v - 1) * 0x280 : 0;
    v = fn_8017A9DC(arg1);
    *(void **)(arg0 + 0x184) = v != 0 ? lbl_802B14E4 + (v - 1) * 0x280 : 0;
    v = fn_8017A9DC(arg1);
    *(void **)(arg0 + 0x194) = v != 0 ? lbl_802B14E4 + (v - 1) * 0x280 : 0;
    *(unsigned char *)(arg0 + 0x199) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x19a) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x19b) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x19c) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x19d) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x19e) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x19f) = fn_8017A9DC(arg1);
    fn_8017A810(arg1, 4, arg0 + 0x1a0);
    fn_80104134(arg0 + 0x1a4, arg1);
    *(unsigned char *)(arg0 + 0x1a8) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x1a9) = fn_8017A9DC(arg1);
    *(unsigned char *)(arg0 + 0x1aa) = fn_8017A9DC(arg1);
    fn_8017A810(arg1, 8, arg0 + 0x1ab);
    fn_8017A810(arg1, 8, arg0 + 0x1b4);
    fn_80105A04(arg0 + 0x1bc, arg1);
    for (i = 0; i < 8; i++) {
        fn_8001C15C(GetItemSlotByIndex(arg0, i), arg1);
    }
    fn_8001D018(arg0 + 0x20c, arg1);
    fn_80017414(arg0 + 0x228, arg1);
    fn_8017A810(arg1, 0xa, arg0 + 0x214);
    fn_8003C21C(arg0, arg1);
    fn_8004BC48(arg0, arg1);
    *(unsigned int *)(arg1 + 4) += 2;
    fn_8003B69C(arg0);
    return 1;
}

