/* 00031e60 FUN_00031e60 */

uint FUN_00031e60(char *param_1,uint *param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  char acStack_44 [32];
  
  memset(acStack_44,0,0x1e);
  sVar3 = strlen(param_1);
  pcVar4 = (char *)FUN_0002eda8(param_1);
  if (*pcVar4 == '\0') {
    pbVar10 = (byte *)(pcVar4 + 1);
    for (iVar13 = (sVar3 >> 1) - 1; 0 < iVar13; iVar13 = (iVar13 - uVar5) + -2) {
      pbVar11 = pbVar10 + 2;
      uVar5 = (uint)pbVar10[1];
      if (*pbVar10 == 2) {
        bVar2 = *pbVar11;
        uVar12 = bVar2 & 0xd0;
        if (((bVar2 & 0xd0) == 0) &&
           (uVar7 = (uint)(pbVar10[3] >> 6) + (uint)bVar2 * 4, uVar12 < uVar7)) {
          do {
            pcVar4 = (char *)(param_4 + uVar12);
            if ((uVar12 & 1) == 0) {
              bVar2 = pbVar11[(int)uVar12 / 2 + 1] >> 2 & 0xf;
            }
            else {
              bVar2 = (pbVar11[(int)uVar12 / 2 + 2] >> 6) +
                      (pbVar11[(int)uVar12 / 2 + 1] & 3) * '\x04';
            }
            uVar6 = FUN_000446dc(bVar2,10);
            uVar12 = uVar12 + 1;
            sprintf(pcVar4,DAT_000320ac,uVar6);
          } while ((int)uVar12 < (int)uVar7);
        }
      }
      else if ((*pbVar10 == 8) && (pbVar10 = pbVar11, uVar12 = uVar5, uVar5 != 0)) {
        do {
          bVar2 = *pbVar10;
          pbVar9 = pbVar10 + 2;
          bVar1 = pbVar10[1];
          if (bVar2 == 3) {
            sprintf(acStack_44,DAT_000320b0 /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x\n" */,(uint)*pbVar9,(uint)pbVar10[3],(uint)pbVar10[4],
                    (uint)pbVar10[5],(uint)pbVar10[6],(uint)pbVar10[7]);
          }
          else if (bVar2 < 4) {
            if ((bVar2 == 0) && ((*pbVar9 & 0x40) != 0)) {
              uVar7 = *pbVar9 & 0xf;
              *param_3 = uVar7 << 4;
              iVar8 = (uint)pbVar10[3] + uVar7 * 0x1000;
              *param_3 = iVar8;
              *param_3 = (uint)(pbVar10[4] >> 4) + iVar8 * 0x10;
            }
          }
          else if (bVar2 == 0x14) {
            uVar7 = (uint)*pbVar9;
            if (uVar7 == 2) {
              uVar7 = 0;
            }
            else if (uVar7 == 0) {
              uVar7 = 2;
            }
            *param_2 = uVar7;
          }
          uVar12 = (uVar12 - bVar1) - 2;
          pbVar10 = pbVar9 + bVar1;
        } while (0 < (int)uVar12);
      }
      pbVar10 = pbVar11 + uVar5;
    }
    FUN_0003e1e4(0,DAT_000320b8 /* "cdma_cds_decode2" */,DAT_000320bc /* "pdu.c" */,DAT_000320c0,DAT_000320b4 /* "dec_num:%s, sms_no:%d, state:%d, t1:%s" */,param_4,*param_3,*param_2,
                 acStack_44);
    uVar5 = *param_2;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


