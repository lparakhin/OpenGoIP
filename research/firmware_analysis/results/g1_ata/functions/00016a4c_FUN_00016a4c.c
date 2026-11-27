/* 00016a4c FUN_00016a4c */

byte FUN_00016a4c(byte *param_1)

{
  byte bVar1;
  
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    do {
      bVar1 = *(byte *)(*DAT_00016a98 + (uint)*param_1 * 2);
      if ((bVar1 & 8) == 0) {
        return bVar1 & 8;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
    return 1;
  }
  return 0;
}


