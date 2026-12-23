/* Band of game/monster_8019D2FC.s: .text 0x8019DB28-0x8019DB68. */

extern void fn_800C0818(int arg0);
extern void fn_801293C0(void);
extern void DestroyProcInstances(char* arg0);
extern void fn_80199C2C(void);
extern void fn_800A84A0(void);
extern void fn_8005376C(void);

extern char lbl_80296FA8[];

void fn_8019DB28(void) {
    fn_800C0818(0);
    fn_801293C0();
    DestroyProcInstances(lbl_80296FA8);
    fn_80199C2C();
    fn_800A84A0();
    fn_8005376C();
}
