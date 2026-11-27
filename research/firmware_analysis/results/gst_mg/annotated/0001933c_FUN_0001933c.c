/* 0001933c FUN_0001933c */

void FUN_0001933c(int param_1,int param_2,int param_3,ushort *param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  uVar4 = DAT_00019454;
  uVar3 = DAT_00019450;
  if (param_3 != 0) {
    do {
      uVar9 = (uint)*param_4;
      iVar7 = 0;
      psVar5 = (short *)(param_1 + 0x23c);
      uVar12 = uVar9;
      do {
        sVar1 = *(short *)(param_2 + iVar7);
        iVar6 = (int)sVar1 * (int)(short)uVar12;
        iVar11 = iVar6 + 0x4000;
        sVar2 = *psVar5;
        *psVar5 = (short)uVar9;
        if (iVar11 < 0) {
          uVar8 = ~(ushort)(-0x4001 - iVar6 >> 0xf);
        }
        else {
          uVar8 = (ushort)((uint)(iVar11 * 2) >> 0x10);
        }
        uVar10 = (int)sVar2 + (int)(short)uVar8;
        if (uVar3 < uVar10 + 0x8000) {
          uVar9 = uVar4;
          if ((int)uVar10 < 1) {
            uVar9 = 0x8000;
          }
        }
        else {
          uVar9 = uVar10 & 0xffff;
        }
        iVar11 = (int)sVar2 * (int)sVar1;
        iVar6 = iVar11 + 0x4000;
        if (iVar6 < 0) {
          uVar8 = ~(ushort)(-0x4001 - iVar11 >> 0xf);
        }
        else {
          uVar8 = (ushort)((uint)(iVar6 * 2) >> 0x10);
        }
        uVar10 = (int)(short)uVar12 + (int)(short)uVar8;
        if (uVar3 < uVar10 + 0x8000) {
          uVar12 = uVar4;
          if ((int)uVar10 < 1) {
            uVar12 = 0x8000;
          }
        }
        else {
          uVar12 = uVar10 & 0xffff;
        }
        iVar7 = iVar7 + 2;
        psVar5 = psVar5 + 1;
      } while (iVar7 != 0x10);
      param_3 = param_3 + -1;
      *param_4 = (ushort)uVar12;
      param_4 = param_4 + 1;
    } while (param_3 != 0);
  }
  return;
}


