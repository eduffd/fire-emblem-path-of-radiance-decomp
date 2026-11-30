/* fn_80120CC0 (12B, .text 0x80120CC0-0x80120CCC, + .ctors 4B) from game/monster_8011BD34.s. */

extern unsigned short lbl_80367A58;

void fn_80120CC0(void) {
    lbl_80367A58 = 0;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80120CC0 = fn_80120CC0;
