/* fn_80193DC0 (24B, .text 0x80193DC0-0x80193DD8) carved from
   game/monster_801912C0.s. Self-linked node init at offset 4 plus a zeroed
   leading field: arg0->0 = 0, (arg0+4)->4 = arg0+4, (arg0+4)->0 = arg0+4.
   Frameless (no stwu): the DOL is li/addi/3x stw/blr. */

void fn_80193DC0(void* arg0) {
    char* node = (char*)arg0 + 4;

    *(int*)arg0 = 0;
    *(int*)(node + 4) = (int)node;
    *(int*)node = (int)node;
}