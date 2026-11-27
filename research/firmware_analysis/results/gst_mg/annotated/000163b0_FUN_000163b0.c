/* 000163b0 FUN_000163b0 */

void FUN_000163b0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,ushort *param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined2 local_1b8 [160];
  undefined1 auStack_78 [84];
  
  iVar13 = -1;
  iVar12 = 0;
  while( true ) {
    FUN_000188fc(param_1,(int)*(short *)(param_6 + iVar12),(int)*(short *)(param_5 + iVar12),param_7
                 ,auStack_78);
    FUN_00016d64(param_1,(int)*(short *)(param_3 + iVar12),(int)*(short *)(param_4 + iVar12),
                 auStack_78,param_1 + 0xf0);
    puVar6 = local_1b8 + iVar13;
    iVar9 = 0;
    do {
      puVar1 = (undefined2 *)(param_1 + 0xf0 + iVar9);
      iVar9 = iVar9 + 2;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar1;
    } while (iVar9 != 0x50);
    iVar12 = iVar12 + 2;
    iVar13 = iVar13 + 0x28;
    if (iVar12 == 8) break;
    param_7 = param_7 + 0x1a;
  }
  FUN_000196d8(param_1,param_2,local_1b8,param_8);
  uVar2 = DAT_00016548;
  uVar10 = (uint)*(ushort *)(param_1 + 0x284);
  puVar7 = param_8;
  do {
    iVar12 = (short)uVar10 * 0x6e14 + 0x4000;
    if (iVar12 < 0) {
      uVar3 = ~(ushort)((short)uVar10 * -0x6e14 + -0x4001 >> 0xf);
    }
    else {
      uVar3 = (ushort)((uint)(iVar12 * 2) >> 0x10);
    }
    puVar8 = puVar7 + 1;
    uVar11 = (int)(short)*puVar7 + (int)(short)uVar3;
    if (uVar2 < uVar11 + 0x8000) {
      uVar10 = DAT_0001654c;
      if ((int)uVar11 < 1) {
        uVar10 = 0x8000;
LAB_00016510:
        uVar3 = 0x8000;
      }
      else {
LAB_000164c8:
        uVar3 = (ushort)DAT_00016550;
      }
    }
    else {
      iVar12 = (int)(uVar11 * 0x10000) >> 0xf;
      uVar4 = iVar12 + 0x8000;
      uVar5 = uVar4;
      if (uVar4 <= uVar2) {
        uVar5 = DAT_00016554;
      }
      uVar10 = uVar11 & 0xffff;
      if (uVar2 < uVar4) {
        if (iVar12 < 1) goto LAB_00016510;
        goto LAB_000164c8;
      }
      uVar3 = (ushort)iVar12 & (ushort)uVar5;
    }
    *puVar7 = uVar3;
    puVar7 = puVar8;
    if (puVar8 == param_8 + 0xa0) {
      *(short *)(param_1 + 0x284) = (short)uVar10;
      return;
    }
  } while( true );
}


