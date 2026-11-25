/* game/monster_80149DB4.cpp: .text 0x80149DB4-0x80149E50 (0x9C, 1 fn).
   fn_80149DB4 makes five virtual calls through the vptr at obj+0x8 with the
   unadjusted this. That is the mwcc layout for a dynamic class derived from a
   non-dynamic 8-byte base: the derived vptr lands after the base members
   (getters_8005AC88.cpp precedent, vptr load 0x44 after a 0x44-byte base).
   All virtuals are undefined, so no vtable is emitted (row-1321 recipe,
   monster_801D2C30_tail.cpp precedent); slot = (declared index + 2) * 4. */

class MonBase {
public:
    void* field00;
    void* field04;
};

class Monster : public MonBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int);
    virtual void v7(int);
    virtual void v8(int);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(int);
    virtual void v13(int);
    unsigned char pad0C;
    unsigned char field0D;
    unsigned char field0E;
    unsigned char field0F;
    unsigned char field10;
    unsigned char pad11;
    short field12;
};

extern "C" void fn_80149DB4(Monster* arg0) {
    arg0->v8(arg0->field0D);
    arg0->v6(arg0->field0E);
    arg0->v7(arg0->field0F);
    arg0->v13(arg0->field10);
    arg0->v12(arg0->field12);
}
