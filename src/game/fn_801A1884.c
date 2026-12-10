/* fn_801A1884 (176B, .text 0x801A1884-0x801A1934) carved from
   game/monster_801A06EC.s (the single-block residual fragment
   monster_801A17CC.s renamed to this claim). strcpy(arg0) into a
   0x28 stack buffer, then the lbl_80330708[0xa6] mode gate as the
   row-1901 switch shape: case 1 -> strcat(lbl_8027AD98+0x5c9),
   case 0 -> strcat(+0x5c6) behind the always-true dead bge, cases
   2/3 share the +0x5cc strcat, default exits. Tail fn_80105F0C
   (buf, 0, 0), return 1. */

extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);
extern int fn_80105F0C(void* arg0, void* arg1, int arg2);
extern unsigned char lbl_80330708[0x578];
extern char lbl_8027AD98[];

int fn_801A1884(void* arg0) {
    char buf[0x28];
    int v;

    strcpy(buf, (char*)arg0);
    v = lbl_80330708[0xa6];
    switch (v) {
    case 0:
        strcat(buf, lbl_8027AD98 + 0x5c6);
        break;
    case 1:
        strcat(buf, lbl_8027AD98 + 0x5c9);
        break;
    case 2:
    case 3:
        strcat(buf, lbl_8027AD98 + 0x5cc);
        break;
    }
    fn_80105F0C(buf, 0, 0);
    return 1;
}