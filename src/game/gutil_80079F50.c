extern void ProcJumpToLabel(void*, int);
extern unsigned int fn_8000CD60(void);
extern int fn_8007A524(void*, int, int);

struct s7A {
    char pad[0x34];
    short a34;
    short a36;
    short a38;
    int a3c;
};

void fn_80079F50(void* arg0) {
    struct s7A* p = (struct s7A*)arg0;
    int t;
    int r0v;

    fn_8007A524(arg0, 0, 7);
    fn_8007A524(arg0, 0, 10);
    if (p->a36 == 5) {
        return;
    }
    ProcJumpToLabel(arg0, 1);
    t = (int)(fn_8000CD60() >> 16);
    switch (p->a34) {
    case 3:
        r0v = (t >> 7) + 0x12c;
        break;
    case 1:
        r0v = (t >> 7) + 0x1e;
        break;
    case 2:
        r0v = (t >> 10) + 1;
        break;
    case 4:
        r0v = 1;
        break;
    case 5:
        r0v = 0x7fffffff;
        break;
    default:
        r0v = 1;
        break;
    }
    p->a3c = r0v;
}

void fn_8007A024(void* arg0) {
    struct s7A* p = (struct s7A*)arg0;
    int r31;
    int t;
    int r0v;

    if (p->a38 <= 2) {
        r31 = 0;
        switch (p->a38) {
        case 0:
        case 1:
        case 2:
            r31 = 1;
            break;
        case 3:
        case 4:
        case 5:
            r31 = 2;
            break;
        case 6:
        case 7:
        case 8:
            r31 = 1;
            break;
        case 10:
            ProcJumpToLabel(arg0, 1);
            break;
        }
        fn_8007A524(arg0, r31, 7);
        fn_8007A524(arg0, r31, 10);
        p->a38 = p->a38 + 1;
    } else {
        fn_8007A524(arg0, 1, 7);
        fn_8007A524(arg0, 1, 10);
        if (p->a36 == 4) {
            return;
        }
        ProcJumpToLabel(arg0, 1);
        t = (int)(fn_8000CD60() >> 16);
        switch (p->a34) {
        case 3:
            r0v = (t >> 7) + 0x12c;
            break;
        case 1:
            r0v = (t >> 7) + 0x1e;
            break;
        case 2:
            r0v = (t >> 10) + 1;
            break;
        case 4:
            r0v = 1;
            break;
        case 5:
            r0v = 0x7fffffff;
            break;
        default:
            r0v = 1;
            break;
        }
        p->a3c = r0v;
    }
}