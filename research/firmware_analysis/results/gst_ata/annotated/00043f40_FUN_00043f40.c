/* 00043f40 FUN_00043f40 */

uint FUN_00043f40(char *param_1,uint *param_2,int *param_3,char *param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 extraout_r1;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  char acStack_48 [36];
  
  memset(acStack_48,0,0x1e);
  sVar5 = strlen(param_1);
  pcVar6 = (char *)FUN_0004136c(param_1);
  if (*pcVar6 == '\0') {
    pcVar6 = pcVar6 + 1;
    for (iVar13 = (sVar5 >> 1) - 1; 0 < iVar13; iVar13 = iVar13 + (-2 - uVar7)) {
      uVar7 = (uint)(byte)pcVar6[1];
      pcVar12 = pcVar6 + 2;
      if (*pcVar6 == '\x02') {
        bVar2 = pcVar6[2];
        uVar11 = bVar2 & 0xd0;
        if ((bVar2 & 0xd0) == 0) {
          bVar1 = pcVar6[3];
          pcVar6 = param_4;
          for (; (int)uVar11 < (int)((uint)bVar2 * 4 + (uint)(bVar1 >> 6)); uVar11 = uVar11 + 1) {
            if ((uVar11 & 1) == 0) {
              bVar4 = (byte)pcVar12[(int)uVar11 / 2 + 1] >> 2 & 0xf;
            }
            else {
              bVar4 = ((byte)pcVar12[(int)uVar11 / 2 + 2] >> 6) +
                      (pcVar12[(int)uVar11 / 2 + 1] & 3U) * '\x04';
            }
            FUN_00058768(bVar4,10);
            sprintf(pcVar6,DAT_00044184,extraout_r1);
            pcVar6 = pcVar6 + 1;
          }
        }
      }
      else {
        pcVar10 = pcVar12;
        uVar11 = uVar7;
        if (*pcVar6 == '\b') {
          for (; 0 < (int)uVar11; uVar11 = uVar11 + (-2 - (uint)bVar2)) {
            bVar2 = pcVar10[1];
            cVar3 = *pcVar10;
            if (cVar3 == '\x03') {
              sprintf(acStack_48,DAT_00044188 /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x\n" */,(uint)(byte)pcVar10[2],(uint)(byte)pcVar10[3],
                      (uint)(byte)pcVar10[4],(uint)(byte)pcVar10[5],(uint)(byte)pcVar10[6],
                      (uint)(byte)pcVar10[7]);
            }
            else if (cVar3 == '\x14') {
              uVar9 = (uint)(byte)pcVar10[2];
              if (uVar9 == 2) {
                uVar9 = 0;
              }
              else if (uVar9 == 0) {
                uVar9 = 2;
              }
              *param_2 = uVar9;
            }
            else if ((cVar3 == '\0') && ((pcVar10[2] & 0x40U) != 0)) {
              uVar9 = (byte)pcVar10[2] & 0xf;
              *param_3 = uVar9 * 0x10;
              iVar8 = (uint)(byte)pcVar10[3] + uVar9 * 0x1000;
              *param_3 = iVar8;
              *param_3 = (uint)((byte)pcVar10[4] >> 4) + iVar8 * 0x10;
            }
            pcVar10 = pcVar10 + bVar2 + 2;
          }
        }
      }
      pcVar6 = pcVar12 + uVar7;
    }
    FUN_000520dc(0,DAT_00044190 /* "cdma_cds_decode2" */,DAT_00044194 /* "pdu.c" */,DAT_00044198,DAT_0004418c /* "dec_num:%s, sms_no:%d, state:%d, t1:%s" */,param_4,*param_3,*param_2,
                 acStack_48);
    uVar7 = *param_2;
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}


