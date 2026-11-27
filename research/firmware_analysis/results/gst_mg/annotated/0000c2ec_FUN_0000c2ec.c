/* 0000c2ec FUN_0000c2ec */

byte FUN_0000c2ec(uint param_1)

{
  if ((param_1 & 0x80) == 0) {
    return *(byte *)(DAT_0000c328 + (param_1 ^ 0x55) + 0x20) ^ 0x7f;
  }
  return ~*(byte *)(DAT_0000c328 + (param_1 ^ 0xd5) + 0x20);
}


