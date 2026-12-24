// game/monster_80108788.cpp: .text 0x80108788-0x80108948 (0x1c0, 1 fn).
// Ctor-chain shape (row-1517/1321 recipe): five ConstructString constructed local
// objects off the lbl_802739B0 template, one ConcatString derive, one
// fn_800D764C dispatch, three fn_800D75FC sub-object constructors, then the
// fn_80108694/fn_8010866C vtable-ish pointer installs.

extern "C" void ConstructString(void* arg0, void* arg1, void* arg2);
extern "C" void ConcatString(void* arg0, void* arg1, void* arg2);
extern "C" void DestroyString(void* arg0, int arg1);
extern "C" void fn_800D764C(void* a, void* b, void* c, void* d, void* e, void* f);
extern "C" void* fn_800D75FC(void* arg0, void* arg1);
extern "C" void fn_800E3F54(void* arg0);

extern char lbl_802739B0[];
extern char lbl_8028F340[];
typedef void (*vslot)();
extern "C" void fn_80108694();
extern "C" void fn_8010866C();

extern "C" void* fn_80108788(void* arg0, void* arg1, void* arg2, void* arg3) {
    char o58[12];
    char o4c[12];
    char o40[12];
    char o34[12];
    char o28[12];
    char o1c[12];
    int t18;
    int t14;
    int t10;
    int tc;
    int t8;
    ConstructString(o58, lbl_802739B0, &t18);
    ConcatString(o4c, o58, lbl_802739B0 + 7);
    ConstructString(o40, lbl_802739B0 + 0x11, &t14);
    fn_800D764C(arg0, arg1, arg2, arg3, o4c, o40);
    DestroyString(o40, -1);
    DestroyString(o4c, -1);
    DestroyString(o58, -1);
    *(void**)((char*)arg0 + 0xc) = lbl_8028F340;
    ConstructString(o34, lbl_802739B0 + 0x17, &t10);
    *(void**)((char*)arg0 + 0x424) = fn_800D75FC(arg0, o34);
    DestroyString(o34, -1);
    ConstructString(o28, lbl_802739B0 + 0x22, &tc);
    void* r28 = fn_800D75FC(arg0, o28);
    *(void**)((char*)arg0 + 0x428) = r28;
    *(void**)((char*)arg0 + 0x418) = r28;
    DestroyString(o28, -1);
    ConstructString(o1c, lbl_802739B0 + 0x28, &t8);
    void* r2c = fn_800D75FC(arg0, o1c);
    *(void**)((char*)arg0 + 0x42c) = r2c;
    *(void**)((char*)arg0 + 0x41c) = r2c;
    DestroyString(o1c, -1);
    *(vslot*)((char*)*(void**)((char*)arg0 + 0x428) + 0xa4) = fn_80108694;
    *(vslot*)((char*)*(void**)((char*)arg0 + 0x42c) + 0xa4) = fn_8010866C;
    *(void**)((char*)arg0 + 0x14) = *(void**)((char*)arg0 + 0x428);
    *(void**)((char*)arg0 + 0x414) = *(void**)((char*)arg0 + 0x428);
    fn_800E3F54(*(void**)((char*)arg0 + 0x414));
    return arg0;
}
