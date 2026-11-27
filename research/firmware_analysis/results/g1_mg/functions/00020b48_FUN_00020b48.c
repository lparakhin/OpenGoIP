/* 00020b48 FUN_00020b48 */

int FUN_00020b48(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = (uint)*param_1;
  sVar3 = *(short *)param_1;
  uVar8 = (uint)param_1[1];
  if (sVar3 == 0) {
LAB_00020bb4:
    uVar10 = (uint)param_2[1];
    uVar7 = (uint)*param_2;
  }
  else {
    bVar1 = *param_2;
    bVar2 = param_2[1];
    sVar4 = *(short *)param_2;
    pbVar5 = param_2;
    while( true ) {
      uVar10 = (uint)bVar2;
      uVar7 = (uint)bVar1;
      if ((sVar4 == 0) || (sVar3 != sVar4)) break;
      pbVar6 = param_1 + 2;
      uVar9 = (uint)*pbVar6;
      sVar3 = *(short *)pbVar6;
      uVar8 = (uint)param_1[3];
      param_2 = pbVar5 + 2;
      if (sVar3 == 0) goto LAB_00020bb4;
      bVar1 = *param_2;
      bVar2 = pbVar5[3];
      sVar4 = *(short *)param_2;
      param_1 = pbVar6;
      pbVar5 = param_2;
    }
  }
  return (uVar9 | uVar8 << 8) - (uVar7 | uVar10 << 8);
}


