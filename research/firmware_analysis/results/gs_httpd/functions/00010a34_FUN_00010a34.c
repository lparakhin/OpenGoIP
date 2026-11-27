/* 00010a34 FUN_00010a34 */

byte * FUN_00010a34(byte *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = isalpha((uint)*param_1);
  if (((iVar1 == 0) && (*param_1 != 0x5f)) && (*param_1 != 0x40)) {
    return (byte *)0x0;
  }
  do {
    do {
      pbVar2 = param_1 + 1;
      pbVar4 = param_2 + 1;
      *param_2 = *param_1;
      uVar3 = (uint)*pbVar2;
      iVar1 = isalnum(uVar3);
      param_1 = pbVar2;
      param_2 = pbVar4;
    } while (iVar1 != 0);
  } while ((uVar3 == 0x5f) || (uVar3 == 0x2e));
  *pbVar4 = 0;
  return pbVar2;
}


