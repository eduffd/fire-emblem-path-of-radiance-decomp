/* fn_80126C54 (60B, .text 0x80126C54-0x80126C90) from game/monster_8012688C.s. */

extern int lbl_80367110;
extern char lbl_80275048[];

extern void fn_8011D908(void *, void *);

void fn_80126C54(void *arg0) {
    lbl_80367110 |= 0x800;
    fn_8011D908(lbl_80275048 + 0x44e, arg0);
}