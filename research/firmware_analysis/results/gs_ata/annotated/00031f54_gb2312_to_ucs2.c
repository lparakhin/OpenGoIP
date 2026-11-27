/* 00031f54 gb2312_to_ucs2 */

uint gb2312_to_ucs2(byte *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  uint16_t uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  
  uVar10 = 0;
  uVar5 = 0;
  uVar6 = *param_2;
  pbVar12 = param_1;
  __debug_log(4,DAT_000320f4 /* gb2312_to_ucs2 */,DAT_000320f8 /* gb2312toucs2.c */,DAT_000320f0,DAT_000320ec,param_1);
  if (*param_2 != 0) {
    do {
      printf(DAT_000320fc /* %02X */,(uint)param_1[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *param_2);
  }
  if ((uVar6 != 0 && *param_4 != 0) && (uVar6 <= DAT_00032100)) {
    do {
      pbVar8 = param_1 + 1;
      bVar2 = *param_1;
      uVar5 = (uint)bVar2;
      uVar7 = uVar6 - 1;
      pbVar9 = pbVar8;
      if (uVar5 < 0x80) {
        __debug_log(3,DAT_000320f4 /* gb2312_to_ucs2 */,DAT_000320f8 /* gb2312toucs2.c */,DAT_00032108,DAT_00032104 /* CHECK POINT */,pbVar12);
        uVar3 = (uint16_t)bVar2;
      }
      else {
        uVar4 = DAT_00032118;
        if ((uVar5 - 0xa0) * 0x10000 < 0x570001) {
          pbVar9 = param_1 + 2;
          uVar7 = uVar6 - 2;
          uVar4 = DAT_0003210c;
          if (0x5d0000 < (*pbVar8 - 0xa1) * 0x10000) goto LAB_0003209c;
          uVar6 = ((uint)*pbVar8 + uVar5 * 0x5e) - 0x3b61 & 0xffff;
          if (uVar6 <= DAT_00032110) {
            iVar1 = uVar6 * 2;
            uVar3 = CONCAT11(*(undefined1 *)(iVar1 + DAT_00032114 + 1),
                             *(undefined1 *)(iVar1 + DAT_00032114));
            goto LAB_000320ac;
          }
        }
        else {
LAB_0003209c:
          __debug_log(3,DAT_000320f4 /* gb2312_to_ucs2 */,DAT_000320f8 /* gb2312toucs2.c */,uVar4,DAT_00032104 /* CHECK POINT */,pbVar12);
        }
        uVar3 = 0;
      }
LAB_000320ac:
      uVar3 = htons(uVar3);
      puVar11 = param_3 + 1;
      *param_3 = (char)uVar3;
      uVar10 = uVar10 + 2;
      param_3 = param_3 + 2;
      *puVar11 = (char)(uVar3 >> 8);
    } while ((uVar7 != 0 && uVar10 < *param_4) &&
            (uVar6 = uVar7, param_1 = pbVar9, uVar7 <= DAT_00032100));
  }
  *param_4 = uVar10;
  return uVar10;
}


