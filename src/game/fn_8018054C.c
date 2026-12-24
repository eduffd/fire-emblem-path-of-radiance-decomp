/* game/fn_8018054C.c: .text 0x8018054C-0x80180620 (0xD4, 1 fn). */

extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void MoveWorkValueToEnd(void* arg0, void* arg1);
extern void SetObjectText(unsigned int arg0, void* arg1);
extern char* ResolveMessageText(char* arg0);

extern unsigned char lbl_802789F0[];

void fn_8018054C(void* arg0)
{
    unsigned int a;
    unsigned int b;

    a = FindWorkValue(arg0, 0x81, 0);
    b = FindWorkValue(arg0, 0x82, 0);
    *(unsigned char*)(a + 0x4c) = 1;
    *(unsigned char*)(b + 0x4c) = 1;
    a = FindWorkValue(arg0, 0x80, 0);
    SetObjectText(a, (char*)lbl_802789F0 + 0xa4);
    *(unsigned int*)(a + 0x48) = 1;
    MoveWorkValueToEnd(arg0, (void*)b);
    a = (unsigned int)ResolveMessageText((char*)lbl_802789F0 + 0xba);
    b = FindWorkValue(arg0, -0x1000, 0);
    if (b != 0) {
        SetObjectText(b, (void*)a);
    }
}
