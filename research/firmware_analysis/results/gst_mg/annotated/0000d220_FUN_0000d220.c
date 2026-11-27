/* 0000d220 FUN_0000d220 */

byte * FUN_0000d220(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar5 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar5;
  iVar3 = FUN_0000d0f4(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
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
  param_3[6] = (byte)((uint)iVar5 >> 8);
  param_3[4] = (byte)((uint)iVar5 >> 0x18);
  param_3[5] = (byte)((uint)iVar5 >> 0x10);
  param_3[7] = (byte)iVar5;
  pbVar6 = *(byte **)(param_2 + 0x28);
  pbVar8 = param_3 + ((bVar2 & 0xf) + 3) * 4;
  pbVar7 = param_3 + (param_4 - (int)pbVar8);
  pbVar1 = pbVar7;
  if (0 < (int)pbVar7) {
    pbVar1 = pbVar6;
  }
  pbVar4 = (byte *)(uint)(0 < (int)pbVar1);
  iVar3 = *(int *)(param_2 + 0x24);
  if (0 < (int)pbVar1) {
    pbVar4 = (byte *)0x0;
    do {
      bVar2 = FUN_0000c32c(pbVar4[iVar3]);
      pbVar8[(int)pbVar4] = bVar2;
      pbVar4 = pbVar4 + 1;
      iVar5 = (int)pbVar7 - (int)pbVar4;
      pbVar1 = pbVar7;
      if ((int)pbVar4 < (int)pbVar7) {
        iVar5 = (int)pbVar6 - (int)pbVar4;
        pbVar1 = pbVar6;
      }
    } while (pbVar1 != pbVar4 && iVar5 < 0 == SBORROW4((int)pbVar1,(int)pbVar4));
  }
  return pbVar8 + ((int)pbVar4 - (int)param_3);
}


