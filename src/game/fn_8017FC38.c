/* game/fn_8017FC38.c: .text 0x8017FC38-0x8017FC70 (0x38, 1 fn). */

extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void fn_8013AD70(unsigned int arg0, void* arg1);

extern unsigned char BMapState[];

void fn_8017FC38(void* arg0)
{
    unsigned int work;
    char* base;

    work = FindWorkValue(arg0, 0x81, 0);
    base = (char*)BMapState;
    fn_8013AD70(work, *(void**)(base + 0xac));
}
