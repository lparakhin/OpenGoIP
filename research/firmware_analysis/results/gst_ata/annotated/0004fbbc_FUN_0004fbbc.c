/* 0004fbbc FUN_0004fbbc */

uint FUN_0004fbbc(ushort *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  ushort *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  
  uVar3 = DAT_0004fcd4;
  uVar9 = *param_2;
  uVar7 = 0;
  puVar11 = param_4;
  do {
    if ((uVar9 < 2) || (*param_4 <= uVar7)) {
      *param_4 = uVar7;
      return uVar7;
    }
    uVar2 = *param_1;
    uVar1 = uVar2 << 8 | uVar2 >> 8;
    if (uVar1 < 0x80) {
      puVar6 = param_3 + 1;
      *param_3 = (char)(uVar2 >> 8);
      uVar7 = uVar7 + 1;
    }
    else {
      if (uVar3 < (ushort)(uVar1 + 0xb200)) {
        sVar8 = 0;
        puVar5 = DAT_0004fcd8;
        do {
          if (uVar1 == *puVar5) {
            iVar4 = FUN_0005833c(sVar8,0x5e,*puVar5,puVar5 + 1,puVar11);
            FUN_00058528(sVar8,0x5e);
            uVar10 = ((uint)((iVar4 + 0xa0) * 0x1000000) >> 0x10) + extraout_r1 + 0xa1 & 0xffff;
            break;
          }
          sVar8 = sVar8 + 1;
          puVar5 = puVar5 + 1;
          uVar10 = DAT_0004fce4;
        } while (sVar8 != 0x5e0);
      }
      else {
        iVar4 = FUN_0004fa04();
        uVar10 = DAT_0004fce4;
        if (iVar4 != DAT_0004fcdc) {
          uVar10 = (uint)*(ushort *)(DAT_0004fce0 + iVar4 * 2 + 0xdd0);
        }
      }
      *param_3 = (char)(uVar10 >> 8);
      uVar7 = uVar7 + 2;
      param_3[1] = (char)uVar10;
      puVar6 = param_3 + 2;
    }
    uVar9 = uVar9 - 2;
    param_1 = param_1 + 1;
    param_3 = puVar6;
  } while( true );
}


