extern int fn_80105BC0(void *, int);
extern void fn_80029E4C(void);

extern char lbl_802EF4C8[];
extern int lbl_802EF4E0[];

int fn_800769EC(void) {
    if ((signed char)lbl_802EF4C8[0x12] != 0) return 3;
    if ((unsigned char)fn_80105BC0((char *)*(void **)lbl_802EF4C8 + 0x1bc, 0x46) == 0) return 3;
    if (*(unsigned int *)((char *)(*(void **)lbl_802EF4C8) + 0x1a0) & 0x1000) return 2;
    fn_80029E4C();
    return (lbl_802EF4E0[0] == 0) ? 3 : 0;
}
