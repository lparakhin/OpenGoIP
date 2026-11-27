/* 00024970 FUN_00024970 */

void FUN_00024970(uint *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *param_1;
  uVar3 = param_1[1];
  if (0 < param_3) {
    pbVar1 = param_2;
    do {
      uVar7 = uVar7 + 1 & 0xff;
      uVar4 = param_1[uVar7 + 2];
      uVar6 = uVar4 & 0xff;
      uVar3 = uVar6 + uVar3 & 0xff;
      uVar5 = param_1[uVar3 + 2];
      param_1[uVar7 + 2] = uVar5;
      param_1[uVar3 + 2] = uVar4;
      pbVar2 = pbVar1 + 1;
      *pbVar1 = (byte)param_1[(uVar6 + uVar5 & 0xff) + 2] ^ *pbVar1;
      pbVar1 = pbVar2;
    } while (pbVar2 != param_2 + param_3);
  }
  *param_1 = uVar7;
  param_1[1] = uVar3;
  return;
}


