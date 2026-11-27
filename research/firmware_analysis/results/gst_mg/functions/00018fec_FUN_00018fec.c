/* 00018fec FUN_00018fec */

void FUN_00018fec(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar4 = DAT_000190c0;
  uVar3 = DAT_000190bc;
  uVar2 = DAT_000190b8;
  iVar5 = 0;
  do {
    iVar1 = (uint)*(ushort *)(param_1 + iVar5) << 0x10;
    uVar8 = iVar1 >> 0x10;
    bVar10 = -1 < (int)uVar8;
    if (bVar10) {
      uVar8 = iVar1 >> 0x12;
    }
    if (!bVar10) {
      uVar8 = ~uVar8;
    }
    iVar1 = (uint)*(ushort *)(param_2 + iVar5) << 0x10;
    if (!bVar10) {
      uVar8 = ~((int)uVar8 >> 2);
    }
    uVar7 = iVar1 >> 0x10;
    if ((int)uVar7 < 0) {
      uVar6 = ~((int)~uVar7 >> 2);
    }
    else {
      uVar6 = iVar1 >> 0x12;
    }
    uVar6 = uVar6 + uVar8;
    uVar8 = uVar6;
    if (uVar6 + 0x8000 <= uVar2) {
      uVar8 = uVar6 * 0x10000;
      uVar7 = uVar6 & 0xffff;
    }
    uVar9 = (undefined2)uVar7;
    if (uVar2 < uVar6 + 0x8000) {
      if ((int)uVar8 < 1) {
        uVar9 = 0x8000;
        uVar8 = uVar3;
      }
      else {
        uVar9 = (undefined2)uVar4;
        uVar8 = uVar4;
      }
    }
    else {
      uVar8 = (int)uVar8 >> 0x10;
    }
    *(undefined2 *)(param_3 + iVar5) = uVar9;
    iVar1 = (uint)*(ushort *)(param_1 + iVar5) << 0x10;
    uVar7 = iVar1 >> 0x10;
    if ((int)uVar7 < 0) {
      uVar7 = ~((int)~uVar7 >> 1);
    }
    else {
      uVar7 = iVar1 >> 0x11;
    }
    uVar7 = uVar7 + uVar8;
    if (uVar2 < uVar7 + 0x8000) {
      uVar8 = uVar4;
      if ((int)uVar7 < 1) {
        uVar8 = 0x8000;
      }
    }
    else {
      uVar8 = uVar7 & 0xffff;
    }
    *(short *)(param_3 + iVar5) = (short)uVar8;
    iVar5 = iVar5 + 2;
  } while (iVar5 != 0x10);
  return;
}


