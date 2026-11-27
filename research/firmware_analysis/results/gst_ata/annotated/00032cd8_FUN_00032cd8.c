/* 00032cd8 FUN_00032cd8 */

undefined8 FUN_00032cd8(byte *param_1,uint *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort uVar7;
  uint uVar8;
  int iVar10;
  undefined4 uVar11;
  uint uVar9;
  
  uVar3 = *param_2;
  uVar11 = DAT_00032e20;
  FUN_000520dc(0,DAT_00032e24 /* "gb2312_to_ucs2" */,DAT_00032e28 /* "gb2312toucs2.c" */,DAT_00032e2c,DAT_00032e20,param_1,param_3);
  for (uVar8 = 0; uVar1 = DAT_00032e34, uVar8 < *param_2; uVar8 = uVar8 + 1) {
    printf(DAT_00032e30 /* "%02X" */,(uint)param_1[uVar8]);
  }
  uVar8 = 0;
  iVar10 = param_3;
  do {
    if ((uVar3 == 0 || *param_4 <= uVar8) || (uVar1 < uVar3)) {
      *param_4 = uVar8;
      return CONCAT44(uVar11,uVar8);
    }
    pbVar5 = param_1 + 1;
    uVar9 = (uint)*param_1;
    uVar7 = (ushort)*param_1;
    uVar4 = uVar3 - 1;
    pbVar6 = pbVar5;
    if (uVar9 < 0x80) {
      FUN_00052308(0,DAT_00032e24 /* "gb2312_to_ucs2" */,DAT_00032e28 /* "gb2312toucs2.c" */,DAT_00032e38);
    }
    else {
      uVar2 = DAT_00032e40;
      if ((uVar9 - 0xa0) * 0x10000 < 0x570001) {
        pbVar6 = param_1 + 2;
        uVar4 = uVar3 - 2;
        uVar2 = DAT_00032e3c;
        if ((*pbVar5 - 0xa1) * 0x10000 < 0x5d0001) {
          uVar7 = *(ushort *)
                   (DAT_00032e24 /* "gb2312_to_ucs2" */ + ((uVar9 * 0x5e + (uint)*pbVar5 + -0x3b61) * 0x10000 >> 0xf) +
                   0x10);
          goto LAB_00032de0;
        }
      }
      FUN_00052308(0,DAT_00032e24 /* "gb2312_to_ucs2" */,DAT_00032e28 /* "gb2312toucs2.c" */,uVar2);
      uVar7 = 0;
    }
LAB_00032de0:
    *(char *)(param_3 + uVar8) = (char)(uVar7 >> 8);
    *(char *)(iVar10 + 1) = (char)uVar7;
    uVar8 = uVar8 + 2;
    iVar10 = iVar10 + 2;
    uVar3 = uVar4;
    param_1 = pbVar6;
  } while( true );
}


