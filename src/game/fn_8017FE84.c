/* game/fn_8017FE84.c: .text 0x8017FE84-0x8017FEF8 (0x74, 1 fn). */

extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void ProcJumpToLabel(void* arg0, int arg1);

extern unsigned char BMapMenuState[];

void fn_8017FE84(void* arg0)
{
    FindWorkValue(arg0, 0x81, 0);
    FindWorkValue(arg0, 0x82, 0);

    switch (*(unsigned char*)(BMapMenuState + 8)) {
    case 0x80:
        ProcJumpToLabel(arg0, 5);
        break;
    case 0x81:
        break;
    }
}
