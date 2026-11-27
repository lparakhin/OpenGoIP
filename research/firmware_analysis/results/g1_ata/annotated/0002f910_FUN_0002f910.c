/* 0002f910 FUN_0002f910 */

int FUN_0002f910(byte *param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_4 == 0) {
    uVar6 = 0;
  }
  else {
    param_2 = param_2 + 7;
    uVar6 = 7;
  }
  iVar3 = 0;
  uVar1 = 0;
  while ((int)uVar6 <= param_2) {
    uVar2 = uVar6 & 7;
    uVar5 = (uint)*param_1;
    pbVar4 = param_3;
    if (uVar2 != 0) {
      pbVar4 = param_3 + 1;
      *param_3 = (byte)uVar1 | *param_1 << (8 - uVar2 & 0xff);
    }
    uVar6 = uVar6 + 1;
    if (uVar2 != 0) {
      iVar3 = iVar3 + 1;
      uVar5 = (int)(uint)*param_1 >> uVar2 & 0xff;
    }
    param_1 = param_1 + 1;
    uVar1 = uVar5;
    param_3 = pbVar4;
  }
  return iVar3;
}


