/* One-function carve of game/monster_80186080.s: .text 0x801863BC-0x801863F8. */

extern void fn_800558D8(char*);

extern char lbl_80278E24[];

void fn_801863BC(void* arg0) {
    char* msg;
    msg = (char*)((int)lbl_80278E24 + 0x357);
    if (*(unsigned short*)((char*)arg0 + 0x38) & 0x20) {
        msg = (char*)((int)lbl_80278E24 + 0x34C);
    }
    fn_800558D8(msg);
}
