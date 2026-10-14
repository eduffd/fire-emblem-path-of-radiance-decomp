typedef struct RegObject {
    void* field00;
    void* field04;
    void* field08;
    void* field0C;
} RegObject;

extern unsigned char lbl_8032BB38[0xC];
extern RegObject lbl_8032BB44;
extern void fn_80105334(void);
extern void __register_global_object(void* object, void* destructor, void* regmem);

void monster_global_object_register(void) {
    lbl_8032BB44.field00 = 0;
    lbl_8032BB44.field04 = 0;
    lbl_8032BB44.field08 = 0;
    lbl_8032BB44.field0C = 0;
    __register_global_object(&lbl_8032BB44, fn_80105334, lbl_8032BB38);
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_monster_80105504 = monster_global_object_register;
