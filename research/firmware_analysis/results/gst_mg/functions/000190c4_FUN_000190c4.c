/* 000190c4 FUN_000190c4 */

void FUN_000190c4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  bool bVar8;
  
  uVar1 = DAT_00019140;
  uVar7 = (undefined2)DAT_00019144;
  iVar2 = 0;
  do {
    iVar5 = (uint)*(ushort *)(param_1 + iVar2) << 0x10;
    uVar6 = iVar5 >> 0x10;
    bVar8 = -1 < (int)uVar6;
    if (bVar8) {
      uVar6 = iVar5 >> 0x11;
    }
    if (!bVar8) {
      uVar6 = ~uVar6;
    }
    iVar5 = (uint)*(ushort *)(param_2 + iVar2) << 0x10;
    if (!bVar8) {
      uVar6 = ~((int)uVar6 >> 1);
    }
    uVar4 = iVar5 >> 0x10;
    if ((int)uVar4 < 0) {
      uVar4 = ~((int)~uVar4 >> 1);
    }
    else {
      uVar4 = iVar5 >> 0x11;
    }
    iVar5 = uVar4 + uVar6;
    if (uVar1 < iVar5 + 0x8000U) {
      uVar3 = uVar7;
      if (iVar5 < 1) {
        uVar3 = 0x8000;
      }
    }
    else {
      uVar3 = (short)iVar5;
    }
    *(undefined2 *)(param_3 + iVar2) = uVar3;
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x10);
  return;
}


