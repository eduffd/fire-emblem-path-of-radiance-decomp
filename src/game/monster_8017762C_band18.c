/* Band of game/monster_8017762C.s: .text 0x801793B4-0x801793EC. */

extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetTextureObject(int arg0, int arg1);
extern void Prim2DSetRgbScale(int);
extern void Prim2DEndStateSetup(void);

void fn_801793B4(void) {
    Prim2DBeginStateSetup();
    Prim2DSetTextureObject(0, 0x13);
    Prim2DSetRgbScale(0x80);
    Prim2DEndStateSetup();
}
