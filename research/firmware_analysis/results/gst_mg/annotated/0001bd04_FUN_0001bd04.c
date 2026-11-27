/* 0001bd04 FUN_0001bd04 */

undefined4 FUN_0001bd04(int param_1)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  bool bVar14;
  byte local_128 [260];
  
  pvVar4 = DAT_0001bf20;
  puVar3 = DAT_0001bf1c;
  pbVar13 = local_128;
  if ((int)*DAT_0001bf1c < 1) {
    *DAT_0001bf1c = 0x100;
    memset(pvVar4,0,0x100);
    memset(DAT_0001bf24,0,0x100);
    if (param_1 == 1) {
      memset(local_128,0,0x100);
      pvVar5 = DAT_0001bf24;
      pvVar4 = DAT_0001bf20;
      iVar8 = 0;
      do {
        local_128[iVar8] = (byte)iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x100);
      iVar12 = 0;
      uVar10 = 0xff;
      iVar8 = 0;
      do {
        FUN_0002e3a4(iVar12,0x100 - iVar8);
        bVar1 = local_128[extraout_r1];
        *(byte *)((int)pvVar5 + iVar8) = bVar1;
        *(char *)((int)pvVar4 + (uint)bVar1) = (char)iVar8;
        if (extraout_r1 == uVar10) {
          local_128[extraout_r1] = 0xff;
        }
        else {
          if (extraout_r1 < uVar10) {
            pbVar13 = local_128 + extraout_r1;
            do {
              pbVar9 = pbVar13 + 1;
              *pbVar13 = pbVar13[1];
              pbVar13 = pbVar9;
            } while (local_128 + uVar10 != pbVar9);
          }
          local_128[uVar10] = 0xff;
        }
        iVar8 = iVar8 + 1;
        uVar10 = uVar10 - 1;
        iVar12 = iVar12 + 0xb;
      } while (iVar8 != 0x100);
    }
    else if (param_1 == 2) {
      iVar8 = 0xff;
      puVar6 = DAT_0001bf28;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = (char)iVar8;
        bVar14 = iVar8 != 0;
        iVar8 = iVar8 + -1;
      } while (bVar14);
      memcpy(DAT_0001bf20,DAT_0001bf24,0x100);
    }
    else {
      if (param_1 != 3) {
        return 0xffffffff;
      }
      memset(local_128,0,0x100);
      pvVar5 = DAT_0001bf24;
      pvVar4 = DAT_0001bf20;
      iVar8 = 0;
      do {
        local_128[iVar8] = (byte)iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x100);
      uVar10 = 0;
      do {
        iVar8 = rand();
        FUN_0002e3a4(iVar8,0x100 - uVar10);
        lVar2 = (longlong)DAT_0001bf2c;
        uVar7 = (uint)local_128[extraout_r1_00];
        *(byte *)((int)pvVar5 + uVar10) = local_128[extraout_r1_00];
        *(char *)((int)pvVar4 + uVar7) = (char)uVar10;
        if (uVar10 == ((int)((ulonglong)(lVar2 * (int)uVar10) >> 0x20) - ((int)uVar10 >> 0x1f)) * 6)
        {
          putchar(10);
          uVar7 = (uint)*(byte *)((int)pvVar5 + uVar10);
        }
        printf(DAT_0001bf30 /* " Encode[%d]= %d      " */,uVar10,uVar7);
        if (extraout_r1_00 == 0xff - uVar10) {
          pbVar13[0xff] = 0xff;
        }
        else {
          if (extraout_r1_00 < 0xff - uVar10) {
            pbVar9 = local_128 + extraout_r1_00;
            do {
              pbVar11 = pbVar9 + 1;
              *pbVar9 = pbVar9[1];
              pbVar9 = pbVar11;
            } while (pbVar11 != pbVar13 + 0xff);
          }
          pbVar13[0xff] = 0xff;
        }
        uVar10 = uVar10 + 1;
        pbVar13 = pbVar13 + -1;
      } while (uVar10 < *puVar3);
    }
  }
  return 0;
}


