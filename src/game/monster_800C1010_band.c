/* Three-function band of game/monster_800BE968.s: .text 0x800C1010-0x800C10D4. */

extern char lbl_8028D560[];
extern char lbl_8028D588[];

extern void* FindProcInstance(void*);
extern void fn_8000CA64(void*, void*);
extern void fn_80016180(void);
extern int fn_80040824(void);

int fn_800C1010(void) {
    if (FindProcInstance(lbl_8028D560) != 0) {
        return 1;
    }
    return (int)FindProcInstance(lbl_8028D588) != 0;
}

void fn_800C1060(void* arg0) {
    if ((unsigned char)fn_80040824() != 0) {
        fn_8000CA64(lbl_8028D560, arg0);
        fn_8000CA64(lbl_8028D588, arg0);
    }
}

void fn_800C10B4(void) {
    fn_80016180();
}
