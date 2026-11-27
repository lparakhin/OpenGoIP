/* 0000d460 FUN_0000d460 */

byte * FUN_0000d460(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  iVar4 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar4;
  iVar3 = FUN_0000d320(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar3 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar3 + 1, iVar3 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar2 = *param_3;
  param_3[1] = param_3[1] & 0x80 | 8;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x88;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[4] = (byte)((uint)iVar4 >> 0x18);
  param_3[5] = (byte)((uint)iVar4 >> 0x10);
  param_3[6] = (byte)((uint)iVar4 >> 8);
  param_3[7] = (byte)iVar4;
  pbVar7 = param_3 + ((bVar2 & 0xf) + 3) * 4;
  pbVar1 = (byte *)(*(int *)(param_2 + 0x28) / 2);
  pbVar6 = param_3 + (param_4 - (int)pbVar7);
  if ((int)pbVar1 <= (int)(param_3 + (param_4 - (int)pbVar7))) {
    pbVar6 = pbVar1;
  }
  if ((int)pbVar6 < 1) {
    pbVar6 = (byte *)0x0;
  }
  else {
    iVar3 = 0;
    psVar5 = *(short **)(param_2 + 0x24);
    do {
      bVar2 = FUN_0000c150((int)*psVar5);
      pbVar7[iVar3] = bVar2;
      iVar3 = iVar3 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar3 < (int)pbVar6);
  }
  return pbVar7 + ((int)pbVar6 - (int)param_3);
}


