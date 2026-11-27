/* 00016d64 FUN_00016d64 */

void FUN_00016d64(int param_1,ushort param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  short *psVar10;
  
  uVar2 = DAT_00016e34;
  if (0x50 < (ushort)(param_2 - 0x28)) {
    param_2 = *(ushort *)(param_1 + 0x270);
  }
  sVar1 = *(short *)(DAT_00016e30 + param_3 * 2);
  uVar9 = (undefined2)DAT_00016e38;
  *(ushort *)(param_1 + 0x270) = param_2;
  psVar10 = (short *)((param_5 - ((int)((uint)param_2 << 0x10) >> 0xf)) + -2);
  iVar6 = 0;
  do {
    psVar10 = psVar10 + 1;
    iVar5 = (int)sVar1 * (int)*psVar10;
    iVar7 = iVar5 + 0x4000;
    if (iVar7 < 0) {
      uVar3 = ~(ushort)(-0x4001 - iVar5 >> 0xf);
    }
    else {
      uVar3 = (ushort)((uint)(iVar7 * 2) >> 0x10);
    }
    iVar5 = (int)*(short *)(param_4 + iVar6) + (int)(short)uVar3;
    if (uVar2 < iVar5 + 0x8000U) {
      uVar4 = uVar9;
      if (iVar5 < 1) {
        uVar4 = 0x8000;
      }
    }
    else {
      uVar4 = (short)iVar5;
    }
    *(undefined2 *)(param_5 + iVar6) = uVar4;
    iVar6 = iVar6 + 2;
  } while (iVar6 != 0x50);
  iVar6 = 0x78;
  puVar8 = (undefined2 *)(param_5 + -0xa2);
  do {
    iVar6 = iVar6 + -1;
    puVar8[-0x27] = puVar8[1];
    puVar8 = puVar8 + 1;
  } while (iVar6 != 0);
  return;
}


