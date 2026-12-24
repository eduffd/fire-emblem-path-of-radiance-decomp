extern int HasSkill(void *bitset, int id);

unsigned char fn_8003863C(char *arg0) {
    if ((unsigned char)HasSkill(arg0 + 0x1bc, 2) != 0) {
        return (unsigned char)(*(unsigned char *)(arg0 + 0x19a) + 0x14);
    }
    return *(unsigned char *)(arg0 + 0x19a);
}
