/* 0000c32c FUN_0000c32c */

byte FUN_0000c32c(uint param_1)

{
  if ((param_1 & 0x80) == 0) {
    return *(char *)(DAT_0000c37c + (param_1 ^ 0x7f) + 0xa0) - 1U ^ 0x55;
  }
  return *(char *)(DAT_0000c37c + (~param_1 & 0xff) + 0xa0) - 1U ^ 0xd5;
}


