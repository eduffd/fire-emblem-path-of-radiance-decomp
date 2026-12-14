/* fn_80121328 (16B), carved from game/monster_80120FE8.s, wave-2 lane d50-w2c.
   Byte-increment of the 0x4e field. */

void fn_80121328(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0x4e) += 1;
}
