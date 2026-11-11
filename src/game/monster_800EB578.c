/* game/monster_800EB578.s: .text 0x800EB578-0x800EB74C, one function. */

extern int fn_800056CC(char*, ...);

extern char lbl_802725D8[0x270];
extern char lbl_80320C20[0xa038];

void fn_800EB578(void) {
    char* msg = 0;
    int code = *(int*)(lbl_80320C20 + 0xa004);

    switch (code) {
    case 1:
        msg = &lbl_802725D8[0xe8];
        break;
    case 0:
        msg = &lbl_802725D8[0xf1];
        break;
    case -1:
        msg = &lbl_802725D8[0xfe];
        break;
    case -2:
        msg = &lbl_802725D8[0x10c];
        break;
    case -3:
        msg = &lbl_802725D8[0x129];
        break;
    case -4:
        msg = &lbl_802725D8[0x145];
        break;
    case -5:
        msg = &lbl_802725D8[0x163];
        break;
    case -6:
        msg = &lbl_802725D8[0x17a];
        break;
    case -7:
        msg = &lbl_802725D8[0x198];
        break;
    case -8:
        msg = &lbl_802725D8[0x1a9];
        break;
    case -9:
        msg = &lbl_802725D8[0x1c4];
        break;
    case -10:
        msg = &lbl_802725D8[0x1d0];
        break;
    case -11:
        msg = &lbl_802725D8[0x1da];
        break;
    case -12:
        msg = &lbl_802725D8[0x1e7];
        break;
    case -13:
        msg = &lbl_802725D8[0x204];
        break;
    case -14:
        msg = &lbl_802725D8[0x232];
        break;
    case -128:
        msg = &lbl_802725D8[0x24e];
        break;
    }

    fn_800056CC(&lbl_802725D8[0x26b], msg);
}
