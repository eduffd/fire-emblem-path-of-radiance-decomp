extern int HasSkill(void *bitset, int id);
extern int fn_801F1B44(void);
extern int fn_801F1AB8(void);

unsigned char fn_80038570(char *arg0) {
    unsigned char acc;
    acc = 0;
    if ((unsigned char)HasSkill(arg0 + 0x1bc, 6) != 0) {
        acc = fn_801F1B44();
    }
    if ((unsigned char)HasSkill(arg0 + 0x1bc, 0x3c) != 0) {
        acc = acc + fn_801F1AB8();
    }
    return acc;
}
