/* 0001cb40 FUN_0001cb40 */

ushort FUN_0001cb40(byte *param_1)

{
  ushort uVar1;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  do {
    if (*param_1 == 0) {
      return 1;
    }
    uVar1 = *(ushort *)(*DAT_0001cb94 + (uint)*param_1 * 2);
    param_1 = param_1 + 1;
  } while ((uVar1 & 8) != 0);
  return uVar1 & 8;
}


