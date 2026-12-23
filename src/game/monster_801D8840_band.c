/* Band of game/monster_801D3D3C.s tail: .text 0x801D8840-0x801D888C. */

extern void StartSoundEffect(void*, int);

unsigned char fn_801D8840(void* arg0)
{
    return (unsigned char)((unsigned)__cntlzw(0x20 - *(unsigned char*)((char*)arg0 + 0x16)) >> 5);
}

void fn_801D8854(void* arg0, void* arg1)
{
    *(short*)((char*)arg0 + 2) = 0x12C;
    if (arg1 != 0) {
        StartSoundEffect(arg1, 0x64);
    }
}
