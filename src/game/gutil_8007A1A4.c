extern void ProcJumpToLabel(void*, int);
extern int fn_8007A524(void*, int, int);

struct s7A {
    char pad[0x34];
    short a34;
    short a36;
    short a38;
};

void fn_8007A1A4(void* arg0) {
    struct s7A* p = (struct s7A*)arg0;
    int r31;

    if (p->a38 <= 5) {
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
        fn_8007A524(arg0, 2, 7);
        fn_8007A524(arg0, 2, 10);
        if (p->a36 != 3) {
            ProcJumpToLabel(arg0, 2);
        }
    }
}