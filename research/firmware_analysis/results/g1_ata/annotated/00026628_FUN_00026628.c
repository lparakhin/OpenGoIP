/* 00026628 FUN_00026628 */

uint FUN_00026628(byte *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  
  uVar10 = 0;
  uVar5 = 0;
  uVar6 = *param_2;
  FUN_0003e1e4(0,DAT_000267c0 /* "gb2312_to_ucs2" */,DAT_000267c4 /* "gb2312toucs2.c" */,DAT_000267bc,DAT_000267b8,param_1);
  if (*param_2 != 0) {
    do {
      printf(DAT_000267c8 /* "%02X" */,(uint)param_1[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *param_2);
  }
  if ((uVar6 != 0 && *param_4 != 0) && (uVar6 <= DAT_000267cc)) {
    do {
      pbVar8 = param_1 + 1;
      bVar2 = *param_1;
      uVar5 = (uint)bVar2;
      uVar3 = 0;
      uVar7 = uVar6 - 1;
      pbVar9 = pbVar8;
      if (uVar5 < 0x80) {
        FUN_0003e40c(0,DAT_000267c0 /* "gb2312_to_ucs2" */,DAT_000267c4 /* "gb2312toucs2.c" */,DAT_000267d0);
      }
      else {
        uVar4 = DAT_000267e0;
        if ((uVar5 - 0xa0) * 0x10000 < 0x570001) {
          pbVar9 = param_1 + 2;
          uVar7 = uVar6 - 2;
          uVar4 = DAT_000267d4;
          if (0x5d0000 < (*pbVar8 - 0xa1) * 0x10000) goto LAB_00026768;
          uVar6 = ((uint)*pbVar8 + uVar5 * 0x5e) - 0x3b61 & 0xffff;
          if (uVar6 <= DAT_000267d8) {
            iVar1 = uVar6 * 2;
            bVar2 = *(byte *)(iVar1 + DAT_000267dc);
            uVar3 = *(undefined1 *)(iVar1 + DAT_000267dc + 1);
            goto LAB_00026770;
          }
        }
        else {
LAB_00026768:
          FUN_0003e40c(0,DAT_000267c0 /* "gb2312_to_ucs2" */,DAT_000267c4 /* "gb2312toucs2.c" */,uVar4);
        }
        bVar2 = 0;
        uVar3 = 0;
      }
LAB_00026770:
      pbVar8 = param_3 + 1;
      *param_3 = uVar3;
      uVar10 = uVar10 + 2;
      param_3 = param_3 + 2;
      *pbVar8 = bVar2;
    } while ((uVar7 != 0 && uVar10 < *param_4) &&
            (uVar6 = uVar7, param_1 = pbVar9, uVar7 <= DAT_000267cc));
  }
  *param_4 = uVar10;
  return uVar10;
}


