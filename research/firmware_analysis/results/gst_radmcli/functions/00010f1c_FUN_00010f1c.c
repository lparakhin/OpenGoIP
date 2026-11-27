/* 00010f1c FUN_00010f1c */

uint FUN_00010f1c(ushort *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  for (; 1 < param_2; param_2 = param_2 + -2) {
    uVar1 = uVar1 + *param_1;
    param_1 = param_1 + 1;
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (byte)*param_1;
  }
  iVar2 = (uVar1 & 0xffff) + ((int)uVar1 >> 0x10);
  return ~(iVar2 + (iVar2 >> 0x10)) & 0xffff;
}


