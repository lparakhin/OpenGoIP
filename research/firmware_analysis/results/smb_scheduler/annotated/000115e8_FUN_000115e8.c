/* 000115e8 FUN_000115e8 */

void FUN_000115e8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  ulong uVar13;
  ulong local_2c;
  
  sVar3 = 1;
  uVar13 = 0;
  uVar12 = 0;
  pcVar4 = (char *)FUN_00023674(DAT_00011974 /* "SMB_MODE" */);
  local_2c = 4;
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00011978 /* "svr" */), iVar5 == 0)) {
    *DAT_0001197c = 1;
    iVar5 = 1;
    FUN_00011c0c();
    do {
      uVar6 = 0;
      pcVar4 = (char *)FUN_0002370c(DAT_00011980 /* "M%d_ID" */,iVar5);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        uVar6 = strtoul(pcVar4,(char **)0x0,0);
      }
      pcVar4 = (char *)FUN_0002370c(DAT_00011984 /* "M%d_LINE" */,iVar5);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        uVar13 = strtoul(pcVar4,(char **)0x0,0);
      }
      pcVar7 = (char *)FUN_0002370c(DAT_00011988 /* "M%d_KEY" */,iVar5);
      pcVar4 = (char *)0x0;
      if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
        pcVar4 = pcVar7;
      }
      if (uVar6 == 0 || pcVar4 == (char *)0x0) {
        uVar12 = uVar12 + uVar13;
      }
      else {
        iVar10 = 1;
        sVar11 = sVar3;
        if (1 < (int)(uVar13 + 1)) {
          do {
            uVar12 = uVar12 + 1;
            iVar9 = iVar10 + uVar6 * 100;
            iVar10 = iVar10 + 1;
            sVar3 = sVar11 + 1;
            FUN_00009c10(*param_1,iVar9,sVar11,0,uVar12 & 0xffff,2,0,0,0xffffffff,1,0,0,0,0,pcVar4);
            sVar11 = sVar3;
          } while (iVar10 < (int)(uVar13 + 1));
        }
      }
      iVar5 = iVar5 + 1;
      uVar6 = 0;
    } while (iVar5 < 9);
    pcVar4 = (char *)FUN_00023674(DAT_0001198c /* "M_B_LINES" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_2c = strtoul(pcVar4,(char **)0x0,0);
    }
    pcVar4 = (char *)FUN_00023674(DAT_00011990 /* "SCHE_SMB_ID" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar6 = strtoul(pcVar4,(char **)0x0,0);
    }
    pcVar4 = (char *)FUN_00023674(DAT_00011994 /* "SCHE_SMB_KEY" */);
    pcVar7 = (char *)0x0;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar7 = strdup(pcVar4);
    }
    uVar12 = 1;
    do {
      sVar3 = FUN_00024538(uVar12 - 1,local_2c);
      iVar5 = FUN_00009c10(*param_1,uVar12 + uVar6 * 100,sVar3 + 1,1,uVar12 & 0xffff,1,0,0,
                           0xffffffff,1,0,0,0,0,pcVar7);
      if (iVar5 != 0) {
        uVar8 = FUN_00010d1c(0);
        *(undefined4 *)(iVar5 + 0x38) = uVar8;
        FUN_00011174(uVar8,iVar5);
        pcVar4 = (char *)FUN_0002370c(DAT_00011998 /* "S%d_STATUS" */,uVar12);
        if ((pcVar4 != (char *)0x0) && (iVar10 = strcmp(pcVar4,DAT_0001199c /* "DISABLE" */), iVar10 == 0)) {
          FUN_0001f944(0,DAT_000119a4 /* "local_schedule_create" */,DAT_000119a0 /* "manager.c" */,DAT_000119a8,DAT_000119ac /* "SIM%d disabled" */,uVar12);
          *(undefined1 *)(iVar5 + 0x10) = 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < 0x21);
    pcVar4 = (char *)FUN_00023674(DAT_000119b0 /* "RD_IMEI" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      strtoul(pcVar4,(char **)0x0,0);
    }
    uVar8 = FUN_00011430();
    puVar2 = DAT_000119b4;
    *DAT_000119b4 = uVar8;
    uVar12 = 1;
    iVar5 = FUN_00024538(0x20,local_2c);
    if (0 < iVar5) {
      do {
        uVar1 = uVar12 & 0xffff;
        uVar12 = uVar12 + 1;
        FUN_0000e780(*param_1,uVar1,*puVar2,local_2c);
      } while ((int)uVar12 <= iVar5);
    }
    FUN_0000e3b4();
    if (pcVar7 != (char *)0x0) {
      free(pcVar7);
      return;
    }
  }
  return;
}


