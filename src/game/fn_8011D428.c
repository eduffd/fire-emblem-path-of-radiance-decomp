/* fn_8011D428 (92B, .text 0x8011D428-0x8011D484) from game/monster_8011CC38.s. */

extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);

extern void* fn_8005C8B4(void*);
extern void* fn_8007C3BC(void*);

extern char lbl_80274BB0[];

void fn_8011D428(void* arg0) {
    char buf[0x40];

    strcpy(buf, &lbl_80274BB0[0x2f]);
    strcat(buf, *(char**)((char*)fn_8007C3BC((char*)arg0 + 0x30) + 8));
    fn_8005C8B4(buf);
}