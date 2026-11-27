/* 0003e540 FUN_0003e540 */

undefined4 FUN_0003e540(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ebd0 /* "CPU" */);
  if ((pcVar2 != (char *)0x0) &&
     ((iVar3 = strcmp(pcVar2,DAT_0003ebd4 /* "5VT1610" */), iVar3 == 0 ||
      ((iVar3 = strcmp(pcVar2,DAT_0003ebd8 /* "5VT1310" */), iVar3 == 0 && (3 < *DAT_0003ebdc)))))) {
    *(undefined4 *)(DAT_0003ebe0 + 0x18) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ebe4 /* "IMEI_CHANGE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ebe8 /* "disable" */), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x1c) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ebec /* "FPGA_EXT_IO" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ebf0), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x20) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ebf4 /* "SIM_DT" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x10) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ebf8 /* "SHARE_PW" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ebf0), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x24) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ebfc /* "SIMX4" */);
  if ((pcVar2 != (char *)0x0) &&
     (iVar4 = strcmp(pcVar2,DAT_0003ebf0), iVar3 = DAT_0003ebe0, iVar4 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x28) = 1;
    *(undefined4 *)(iVar3 + 0x24) = 1;
    *(undefined4 *)(iVar3 + 0x20) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec00 /* "LED_OFF" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ebf0), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x2c) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec04 /* "SIMPIPE" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    DAT_0003ebdc[2] = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec08 /* "GSM_TRY" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    DAT_0003ebdc[3] = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec0c /* "EXPIRY_M" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x30) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec10 /* "EXPIRY_MODULE_DISABLE" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x34) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec14 /* "GSM_MODULE" */);
  if (pcVar2 != (char *)0x0) {
    iVar3 = strcmp(pcVar2,DAT_0003ec18 /* "H330" */);
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_0003ebe0 + 0x38) = 1;
    }
    else {
      iVar3 = strcmp(pcVar2,DAT_0003ec1c /* "G610" */);
      if (iVar3 == 0) {
        *(undefined4 *)(DAT_0003ebe0 + 0x3c) = 1;
      }
      else {
        iVar4 = strcmp(pcVar2,DAT_0003ec20 /* "M35" */);
        iVar3 = DAT_0003ebe0;
        if (iVar4 == 0) {
          *(undefined4 *)(DAT_0003ebe0 + 0x40) = 1;
        }
        else {
          iVar4 = strcmp(pcVar2,DAT_0003ec24 /* "M26" */);
          iVar3 = DAT_0003ebe0;
          if (iVar4 == 0) {
            *(undefined4 *)(DAT_0003ebe0 + 0x40) = 1;
            *(undefined4 *)(iVar3 + 0x48) = 1;
          }
          else {
            iVar4 = strcmp(pcVar2,DAT_0003ec28 /* "M25" */);
            iVar3 = DAT_0003ebe0;
            if (iVar4 == 0) {
              *(undefined4 *)(DAT_0003ebe0 + 0x40) = 1;
              *(undefined4 *)(iVar3 + 0x4c) = 1;
            }
            else {
              iVar4 = strcmp(pcVar2,DAT_0003ec2c /* "EC25" */);
              iVar3 = DAT_0003ebe0;
              if (iVar4 != 0) {
                iVar3 = strcmp(pcVar2,DAT_0003ec30 /* "MC8618" */);
                if (iVar3 == 0) {
                  *(undefined4 *)(DAT_0003ebe0 + 0x54) = 1;
                }
                goto LAB_0003e828;
              }
              *(undefined4 *)(DAT_0003ebe0 + 0x40) = 1;
              *(undefined4 *)(iVar3 + 0x50) = 1;
            }
          }
        }
        *(undefined4 *)(iVar3 + 0x44) = 1;
      }
    }
  }
LAB_0003e828:
  pcVar2 = (char *)FUN_00031390(DAT_0003ec34 /* "LINE1_M_V" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ec38 /* "M25MAR01A01_RSIM" */), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x58) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec3c /* "EC20" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x5c) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec40 /* "ENDPOINT_TYPE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ec44 /* "H323" */), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x60) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec48 /* "SIP_CONFIG_MODE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ec4c /* "LINE_MODE" */), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 100) = 1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec50 /* "CDR_ENABLE" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x68) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec54 /* "PW_RV" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0003ec58 = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec5c /* "HW_VOL" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x6c) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec60 /* "MC_V2" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x70) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec64 /* "DSPGAIN" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x74) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec68 /* "FPGA" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ec6c /* "MAX10" */), iVar3 == 0)) {
    *(undefined4 *)(DAT_0003ebe0 + 0x78) = 1;
  }
  iVar3 = DAT_0003ebe0;
  if (((*DAT_0003ebdc == 0x10) && (*(int *)(DAT_0003ebe0 + 0x18) != 0)) &&
     (*(int *)(DAT_0003ebe0 + 0x78) == 0)) {
    pcVar2 = (char *)FUN_00054aa0(DAT_0003ec70);
    pcVar2 = strstr(pcVar2,DAT_0003ec74 /* "16MCTRM" */);
    if (pcVar2 != (char *)0x0) {
      *(undefined4 *)(iVar3 + 0x78) = 1;
    }
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec78 /* "RSSI_L" */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    *(undefined4 *)(DAT_0003ebe0 + 0x7c) = 0;
  }
  else {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x7c) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec7c /* "RSSI_H" */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    *(undefined4 *)(DAT_0003ebe0 + 0x80) = 0;
  }
  else {
    iVar3 = atoi(pcVar2);
    *(int *)(DAT_0003ebe0 + 0x80) = iVar3;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec80 /* "GSM_OUTC_NOANS_T" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = strtoul(pcVar2,(char **)0x0,0);
    iVar3 = DAT_0003ebe0;
    *(ulong *)(DAT_0003ebe0 + 0x84) = uVar5;
    if (uVar5 - 1 < 9) {
      *(undefined4 *)(iVar3 + 0x84) = 10;
    }
  }
  uVar6 = DAT_0003ec84 /* "NONE_RB_EXP" */;
  if (0 < *(int *)(DAT_0003ebe0 + 0x84)) {
    DAT_0003ebdc[3] = 0;
  }
  pcVar2 = (char *)FUN_00054aa0(uVar6);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(DAT_0003ebe0 + 0x88) = uVar5 * 1000;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec88 /* "NONE_RB_ANS_EXP" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(DAT_0003ebe0 + 0x8c) = uVar5 * 1000;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ec8c /* "USER_NOINPUT_T" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = strtoul(pcVar2,(char **)0x0,0);
    DAT_0003ebdc[4] = uVar5;
  }
  FUN_00013990();
  FUN_00016f3c();
  piVar1 = DAT_0003ebdc;
  for (iVar3 = 0; iVar4 = DAT_0003ebe0, iVar3 < *piVar1; iVar3 = iVar3 + 1) {
    FUN_00027038(iVar3);
  }
  FUN_0003c300();
  if (*(int *)(iVar4 + 0x10) != 0) {
    uVar6 = FUN_000551cc(DAT_0003ec90,0,DAT_0003ec94,DAT_0003ec98 /* "sim_detecting" */);
    *(undefined4 *)(iVar4 + 0x14) = uVar6;
    FUN_00055218(uVar6,0xffffffff);
  }
  return 0;
}


