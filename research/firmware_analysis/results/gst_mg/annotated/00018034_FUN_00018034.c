/* 00018034 FUN_00018034 */

void FUN_00018034(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  
  sVar1 = *(short *)(DAT_00018118 + param_2 * 2);
  sVar3 = FUN_0001982c(6,param_3,param_3,DAT_00018118,param_4);
  sVar4 = FUN_0001982c((int)sVar3,1);
  sVar4 = FUN_00019a5c(1,(int)sVar4);
  uVar2 = DAT_0001811c;
  sVar11 = (short)DAT_00018120;
  iVar10 = 0;
  do {
    iVar9 = (int)sVar1 *
            ((int)((uint)*(ushort *)(param_1 + iVar10) * 0x20000000 + -0x70000000) >> 0x10);
    iVar7 = iVar9 + 0x4000;
    if (iVar7 < 0) {
      uVar8 = ~(ushort)(-0x4001 - iVar9 >> 0xf);
    }
    else {
      uVar8 = (ushort)((uint)(iVar7 * 2) >> 0x10);
    }
    iVar7 = (int)sVar4 + (int)(short)uVar8;
    if (uVar2 < iVar7 + 0x8000U) {
      sVar5 = sVar11;
      if (iVar7 < 1) {
        sVar5 = -0x8000;
      }
    }
    else {
      sVar5 = (short)((uint)(iVar7 * 0x10000) >> 0x10);
    }
    uVar6 = FUN_00019ad8((int)sVar5,(int)sVar3);
    *(undefined2 *)(param_4 + iVar10) = uVar6;
    iVar10 = iVar10 + 2;
  } while (iVar10 != 0x1a);
  return;
}


