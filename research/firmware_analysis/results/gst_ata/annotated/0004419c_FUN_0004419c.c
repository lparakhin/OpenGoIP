/* 0004419c FUN_0004419c */

undefined4 FUN_0004419c(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  size_t sVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  char *pcVar20;
  int local_3c;
  uint local_38;
  
  sVar6 = strlen(param_1);
  *param_2 = 0;
  pcVar7 = (char *)FUN_0004136c(param_1);
  if (*pcVar7 == '\0') {
    pcVar7 = pcVar7 + 1;
    bVar4 = false;
    for (local_3c = (sVar6 >> 1) - 1; 0 < local_3c; local_3c = local_3c + (-2 - uVar10)) {
      uVar10 = (uint)(byte)pcVar7[1];
      pcVar20 = pcVar7 + 2;
      if (*pcVar7 == '\x02') {
        bVar1 = pcVar7[2];
        uVar11 = bVar1 & 0xd0;
        if ((bVar1 & 0xd0) == 0) {
          bVar3 = pcVar7[3];
          for (; (int)uVar11 < (int)((uint)bVar1 * 4 + (uint)(bVar3 >> 6)); uVar11 = uVar11 + 1) {
            if ((uVar11 & 1) == 0) {
              bVar5 = (byte)pcVar20[(int)uVar11 / 2 + 1] >> 2 & 0xf;
            }
            else {
              bVar5 = ((byte)pcVar20[(int)uVar11 / 2 + 2] >> 6) +
                      (pcVar20[(int)uVar11 / 2 + 1] & 3U) * '\x04';
            }
            FUN_00058768(bVar5,10);
            sprintf((char *)((int)param_2 + uVar11 + 0x10),DAT_00044578,extraout_r1);
          }
        }
      }
      else {
        pcVar14 = pcVar20;
        local_38 = uVar10;
        if (*pcVar7 == '\b') {
          for (; 0 < (int)local_38; local_38 = local_38 + (-2 - (uint)bVar1)) {
            bVar1 = pcVar14[1];
            cVar2 = *pcVar14;
            if (cVar2 == '\x01') {
              uVar8 = 1;
              if ((pcVar14[2] & 0xf8U) != 0x10) {
                if ((pcVar14[2] & 0xf8U) != 0x20) goto LAB_00044518;
                uVar8 = 8;
              }
              param_2[2] = uVar8;
              pbVar17 = (byte *)(pcVar14 + 3);
              iVar15 = ((byte)pcVar14[2] & 7) * 0x20 + (uint)((byte)pcVar14[3] >> 3);
              if (param_2[2] == 1) {
                if (bVar4) {
                  iVar9 = FUN_000415ac(param_2,pbVar17);
                  FUN_00058768(iVar9 << 3,7);
                  if (extraout_r1_00 == 0) {
                    iVar13 = 3;
                  }
                  else {
                    iVar13 = extraout_r1_00 + -4;
                    if (iVar13 < 0) {
                      iVar13 = extraout_r1_00 + 4;
                      pbVar17 = (byte *)(pcVar14 + 4);
                    }
                  }
                  iVar15 = iVar15 - iVar9;
                  pbVar17 = pbVar17 + iVar9;
                }
                else {
                  iVar13 = 3;
                }
                iVar9 = 0;
                while (iVar9 < iVar15) {
                  pbVar16 = pbVar17 + 1;
                  bVar3 = *pbVar17;
                  uVar11 = 7 - iVar13;
                  iVar13 = iVar13 + 1;
                  pbVar17 = pbVar17 + 1;
                  *(byte *)((int)param_2 + iVar9 + 0x6e) =
                       (bVar3 << (uVar11 & 0xff) |
                       (byte)((int)(uint)*pbVar16 >> (8 - uVar11 & 0xff))) & 0x7f;
                  iVar12 = iVar9;
                  if (iVar13 == 8) {
                    iVar12 = iVar9 + 1;
                    *(byte *)((int)param_2 + iVar9 + 0x6f) = *pbVar17 >> 1;
                    iVar13 = 1;
                  }
                  iVar9 = iVar12 + 1;
                }
              }
              else {
                pbVar16 = (byte *)((int)param_2 + 0x6e);
                if (bVar4) {
                  iVar13 = FUN_000415ac(param_2,pbVar17,1);
                  iVar15 = iVar15 - iVar13 / 2;
                  pbVar17 = pbVar17 + iVar13;
                }
                for (iVar13 = 0; iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  uVar11 = (uint)(pbVar17[2] >> 3) | ((uint)pbVar17[1] | (*pbVar17 & 7) << 8) << 5;
                  if (uVar11 < 0x80) {
                    *pbVar16 = (byte)uVar11;
                    iVar9 = 0;
                  }
                  else if (DAT_0004457c < uVar11) {
                    *pbVar16 = ~((byte)~(byte)((((uVar11 << 0x10) >> 0x1c) << 0x1b) >> 0x18) >> 3);
                    iVar9 = 2;
                  }
                  else {
                    *pbVar16 = ~((byte)~(byte)((((uVar11 << 0x10) >> 0x16) << 0x1a) >> 0x18) >> 2);
                    iVar9 = 1;
                  }
                  uVar18 = (iVar9 + -1) * 6;
                  pbVar19 = pbVar16 + 1;
                  for (iVar12 = iVar9; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *pbVar19 = ~((byte)~(byte)((((int)uVar11 >> (uVar18 & 0xff) & 0x3fU) << 0x19) >>
                                              0x18) >> 1);
                    uVar18 = uVar18 - 6;
                    pbVar19 = pbVar19 + 1;
                  }
                  pbVar16 = pbVar16 + 1 + iVar9;
                  pbVar17 = pbVar17 + 2;
                }
              }
            }
            else if (cVar2 == '\0') {
              if ((pcVar14[4] & 8U) != 0) {
                bVar4 = true;
              }
            }
            else if (cVar2 == '\x03') {
              sprintf((char *)(param_2 + 0x14),DAT_00044580 /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x\n" */,(uint)(byte)pcVar14[2],
                      (uint)(byte)pcVar14[3],(uint)(byte)pcVar14[4],(uint)(byte)pcVar14[5],
                      (uint)(byte)pcVar14[6],(uint)(byte)pcVar14[7]);
            }
LAB_00044518:
            pcVar14 = pcVar14 + bVar1 + 2;
          }
        }
      }
      pcVar7 = pcVar20 + uVar10;
    }
    uVar8 = param_2[2];
  }
  else {
    uVar8 = 0xffffffff;
  }
  return uVar8;
}


