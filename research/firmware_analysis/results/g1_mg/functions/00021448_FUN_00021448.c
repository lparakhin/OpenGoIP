/* 00021448 FUN_00021448 */

ushort FUN_00021448(ushort *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (1 < param_2) {
    do {
      param_2 = param_2 + -2;
      uVar1 = uVar1 + *param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (byte)*param_1;
  }
  iVar2 = (uVar1 & 0xffff) + ((int)uVar1 >> 0x10);
  return ~((short)iVar2 + (short)((uint)iVar2 >> 0x10));
}


