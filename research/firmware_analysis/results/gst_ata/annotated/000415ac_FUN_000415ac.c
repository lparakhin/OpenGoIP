/* 000415ac FUN_000415ac */

int FUN_000415ac(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte local_30 [36];
  
  if (param_1 != 0) {
    pbVar5 = param_2 + 1;
    bVar2 = *param_2;
    uVar4 = (uint)bVar2;
    if (param_3 != 0) {
      bVar3 = param_2[1];
      for (iVar6 = 1; uVar4 = (uint)(byte)(bVar2 << 5 | bVar3 >> 3), iVar6 <= (int)uVar4;
          iVar6 = iVar6 + 1) {
        pbVar5 = pbVar5 + 1;
        param_2 = param_2 + 1;
        local_30[iVar6] = *pbVar5 >> 3 | *param_2 << 5;
      }
      pbVar5 = local_30 + 1;
    }
    for (uVar7 = 0; (int)uVar7 < (int)uVar4; uVar7 = uVar7 + *pbVar1 + 2) {
      bVar2 = *pbVar5;
      if (bVar2 == 0 || bVar2 == 8) {
        if (bVar2 != 0) {
          uVar7 = (uint)pbVar5[3];
        }
        if (bVar2 != 0) {
          *(uint *)(param_1 + 0x508) = (uint)pbVar5[2] | uVar7 << 8;
          *(uint *)(param_1 + 0x50c) = (uint)pbVar5[4];
          bVar2 = pbVar5[5];
        }
        else {
          *(uint *)(param_1 + 0x508) = (uint)pbVar5[2];
          *(uint *)(param_1 + 0x50c) = (uint)pbVar5[3];
          bVar2 = pbVar5[4];
        }
        *(uint *)(param_1 + 0x510) = (uint)bVar2;
        break;
      }
      pbVar1 = pbVar5 + 1;
      pbVar5 = pbVar5 + *pbVar1 + 2;
    }
    param_1 = uVar4 + 1;
  }
  return param_1;
}


