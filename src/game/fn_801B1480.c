/* fn_801B1480 (92B, .text 0x801B1480-0x801B14DC) carved from
   game/monster_801AE9A4.s. FindWorkValue(self,2,0) result kept in r5; store 0
   to (self->0x48)+0x3c; reload +0x3c of the result as fn_8000D8BC's second
   arg (first arg 0); then (self->0x6c)->0x18 to fn_8011D79C. */

extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void fn_8000D8BC(unsigned int arg0, unsigned int arg1);
extern void fn_8011D79C(void* arg0);

void fn_801B1480(void* arg0) {
    unsigned int node = FindWorkValue(arg0, 2, 0);
    void* field = *(void**)((char*)arg0 + 0x48);

    *(unsigned char*)((char*)field + 0x3c) = 0;
    fn_8000D8BC(0, *(unsigned int*)((char*)node + 0x3c));
    fn_8011D79C(*(void**)(*(char**)((char*)arg0 + 0x6c) + 0x18));
}