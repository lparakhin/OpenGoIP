/* 0000a850 FUN_0000a850 */

undefined4 FUN_0000a850(undefined4 param_1,char *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;
  byte *__s;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  byte abStack_451 [1025];
  byte local_50 [44];
  
  uVar10 = 0;
  pbVar1 = (byte *)strchr(param_2,0x3a);
  pbVar8 = pbVar1;
  if (pbVar1 != (byte *)0x0) {
    pbVar8 = pbVar1 + 1;
    *pbVar1 = 0;
  }
  uVar2 = FUN_00016858(param_2);
  if (pbVar8 != (byte *)0x0) {
    bVar7 = *(byte *)(*DAT_0000aa88 + (uint)*pbVar8 * 2);
    while ((bVar7 & 0x20) != 0) {
      pbVar8 = pbVar8 + 1;
      bVar7 = *(byte *)(*DAT_0000aa88 + (uint)*pbVar8 * 2);
    }
    pbVar9 = abStack_451 + 1;
    bVar7 = *pbVar8;
    pbVar1 = pbVar9;
    while (bVar7 != 0) {
      if ((bVar7 == 0x24) && (pbVar8[1] == 0x28)) {
        __s = pbVar8 + 2;
        pbVar3 = (byte *)strchr((char *)__s,0x29);
        pbVar8 = pbVar3;
        if (pbVar3 != (byte *)0x0) {
          pbVar8 = pbVar3 + 1;
          *pbVar3 = 0;
        }
        pcVar4 = (char *)FUN_0000a3e4(param_1,__s);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        sVar5 = strlen(pcVar4);
        pbVar3 = pbVar1 + sVar5;
        if (local_50 <= pbVar3) {
          return 0xffffffff;
        }
        strcpy((char *)pbVar1,pcVar4);
        if (pbVar8 == (byte *)0x0) break;
      }
      else {
        bVar7 = *pbVar8;
        pbVar3 = pbVar1;
        if ((bVar7 != 0x22) && (bVar7 != 0x27)) {
          if (bVar7 == 0x2c) {
            *pbVar1 = 0;
            while( true ) {
              iVar6 = *DAT_0000aa88;
              bVar7 = *(byte *)(iVar6 + (uint)pbVar1[-1] * 2) >> 5 & 1;
              if (pbVar1 <= pbVar9) {
                bVar7 = 0;
              }
              if (bVar7 == 0) break;
              pbVar1 = pbVar1 + -1;
              *pbVar1 = 0;
            }
            pbVar8 = pbVar8 + 1;
            if (9 < uVar10) {
              return 0xffffffff;
            }
            *(byte **)(local_50 + uVar10 * 4) = pbVar9;
            uVar10 = uVar10 + 1;
            bVar7 = *(byte *)(iVar6 + (uint)*pbVar8 * 2);
            while ((bVar7 & 0x20) != 0) {
              pbVar8 = pbVar8 + 1;
              bVar7 = *(byte *)(iVar6 + (uint)*pbVar8 * 2);
            }
            pbVar3 = pbVar1 + 1;
            pbVar9 = pbVar3;
            goto LAB_0000aa04;
          }
          pbVar3 = pbVar1 + 1;
          *pbVar1 = bVar7;
        }
        pbVar8 = pbVar8 + 1;
      }
LAB_0000aa04:
      pbVar1 = pbVar3;
      bVar7 = *pbVar8;
    }
    *pbVar1 = 0;
    pcVar4 = (char *)FUN_00016858(pbVar9);
    bVar11 = uVar10 == 0;
    if ((int)uVar10 < 1) {
      bVar11 = *pcVar4 == '\0';
    }
    if (!bVar11) {
      if (9 < uVar10) {
        return 0xffffffff;
      }
      *(char **)(local_50 + uVar10 * 4) = pcVar4;
      uVar10 = uVar10 + 1;
    }
  }
  pbVar8 = local_50 + uVar10 * 4;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  uVar2 = FUN_00009c1c(param_1,uVar2,local_50);
  return uVar2;
}


