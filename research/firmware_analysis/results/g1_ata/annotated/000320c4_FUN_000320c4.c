/* 000320c4 FUN_000320c4 */

undefined4 FUN_000320c4(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint local_2c;
  
  bVar3 = false;
  sVar4 = strlen(param_1);
  *param_2 = 0;
  pcVar5 = (char *)FUN_0002eda8(param_1);
  if (*pcVar5 == '\0') {
    pbVar19 = (byte *)(pcVar5 + 1);
    for (iVar12 = (sVar4 >> 1) - 1; 0 < iVar12; iVar12 = (iVar12 - uVar9) + -2) {
      pbVar20 = pbVar19 + 2;
      uVar9 = (uint)pbVar19[1];
      if (*pbVar19 == 2) {
        bVar1 = *pbVar20;
        uVar10 = bVar1 & 0xd0;
        if (((bVar1 & 0xd0) == 0) &&
           (uVar15 = (uint)(pbVar19[3] >> 6) + (uint)bVar1 * 4, uVar10 < uVar15)) {
          do {
            if ((uVar10 & 1) == 0) {
              uVar6 = FUN_000446dc(pbVar20[(int)uVar10 / 2 + 1] >> 2 & 0xf,10);
            }
            else {
              uVar6 = FUN_000446dc((pbVar20[(int)uVar10 / 2 + 2] >> 6) +
                                   (pbVar20[(int)uVar10 / 2 + 1] & 3) * '\x04',10);
            }
            iVar18 = uVar10 + 0x10;
            uVar10 = uVar10 + 1;
            sprintf((char *)((int)param_2 + iVar18),DAT_000324c0,uVar6);
          } while ((int)uVar10 < (int)uVar15);
        }
      }
      else if ((*pbVar19 == 8) && (pbVar19 = pbVar20, local_2c = uVar9, uVar9 != 0)) {
        do {
          bVar1 = *pbVar19;
          pbVar17 = pbVar19 + 2;
          bVar2 = pbVar19[1];
          if (bVar1 == 1) {
            if ((*pbVar17 & 0xf8) == 0x10) {
              param_2[2] = 1;
            }
            else {
              if ((*pbVar17 & 0xf8) != 0x20) goto LAB_00032474;
              param_2[2] = 8;
            }
            pbVar14 = pbVar19 + 3;
            iVar18 = (uint)(*pbVar14 >> 3) + (*pbVar17 & 7) * 0x20;
            if (param_2[2] == 1) {
              iVar16 = 3;
              if (bVar3) {
                iVar7 = FUN_0002f000(param_2,pbVar14,1);
                iVar8 = FUN_000446dc(iVar7 << 3,7);
                if ((iVar8 != 0) && (iVar16 = iVar8 + -4, iVar16 < 0)) {
                  iVar16 = iVar8 + 4;
                  pbVar14 = pbVar19 + 4;
                }
                pbVar14 = pbVar14 + iVar7;
                iVar18 = iVar18 - iVar7;
              }
              iVar7 = 0;
              if (0 < iVar18) {
                do {
                  bVar1 = *pbVar14;
                  uVar10 = 7 - iVar16;
                  pbVar14 = pbVar14 + 1;
                  iVar16 = iVar16 + 1;
                  *(byte *)((int)param_2 + iVar7 + 0x6e) =
                       ((byte)((int)(uint)*pbVar14 >> (8 - uVar10 & 0xff)) |
                       bVar1 << (uVar10 & 0xff)) & 0x7f;
                  iVar8 = iVar7;
                  if (iVar16 == 8 && iVar7 < iVar18) {
                    iVar8 = iVar7 + 1;
                    *(byte *)((int)param_2 + iVar7 + 0x6f) = *pbVar14 >> 1;
                    iVar16 = 1;
                  }
                  iVar7 = iVar8 + 1;
                } while (iVar7 < iVar18);
              }
            }
            else {
              pbVar19 = (byte *)((int)param_2 + 0x6e);
              if (bVar3) {
                iVar16 = FUN_0002f000(param_2,pbVar14,1);
                iVar18 = iVar18 - iVar16 / 2;
                pbVar14 = pbVar14 + iVar16;
              }
              if (0 < iVar18) {
                do {
                  uVar10 = (uint)(pbVar14[2] >> 3) | ((uint)pbVar14[1] | (*pbVar14 & 7) << 8) << 5;
                  if (uVar10 < 0x80) {
                    pbVar13 = pbVar19 + 1;
                    *pbVar19 = (byte)uVar10;
                  }
                  else {
                    pbVar11 = pbVar19 + 1;
                    if (uVar10 < 0x800) {
                      *pbVar19 = ~((byte)~(byte)((((uVar10 << 0x10) >> 0x16) << 0x1a) >> 0x18) >> 2)
                      ;
                      iVar16 = 1;
                    }
                    else {
                      *pbVar19 = ~((byte)~(byte)((((uVar10 << 0x10) >> 0x1c) << 0x1b) >> 0x18) >> 3)
                      ;
                      iVar16 = 2;
                    }
                    do {
                      iVar7 = iVar16 * 6;
                      iVar16 = iVar16 + -1;
                      pbVar13 = pbVar11 + 1;
                      *pbVar11 = ~((byte)~(byte)((((int)uVar10 >> (iVar7 - 6U & 0xff) & 0x3fU) <<
                                                 0x19) >> 0x18) >> 1);
                      pbVar11 = pbVar13;
                    } while (0 < iVar16);
                  }
                  iVar18 = iVar18 + -1;
                  pbVar14 = pbVar14 + 2;
                  pbVar19 = pbVar13;
                } while (iVar18 != 0);
              }
            }
          }
          else if (bVar1 < 2) {
            if ((bVar1 == 0) && ((pbVar19[4] & 8) != 0)) {
              bVar3 = true;
            }
          }
          else if (bVar1 == 3) {
            sprintf((char *)(param_2 + 0x14),DAT_000324c4 /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x\n" */,(uint)*pbVar17,(uint)pbVar19[3],
                    (uint)pbVar19[4],(uint)pbVar19[5],(uint)pbVar19[6],(uint)pbVar19[7]);
          }
LAB_00032474:
          local_2c = (local_2c - bVar2) - 2;
          pbVar19 = pbVar17 + bVar2;
        } while (0 < (int)local_2c);
      }
      pbVar19 = pbVar20 + uVar9;
    }
    uVar6 = param_2[2];
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


