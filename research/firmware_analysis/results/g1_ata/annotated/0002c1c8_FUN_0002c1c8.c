/* 0002c1c8 FUN_0002c1c8 */

undefined4 FUN_0002c1c8(void)

{
  ulong *puVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  pcVar2 = (char *)FUN_00040e80(DAT_0002c5e4 /* "CPU" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0002c5e8 /* "5VT1610" */), iVar3 == 0)) {
    *DAT_0002c5ec = 1;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c5f0 /* "IMEI_CHANGE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0002c5f4 /* "disable" */), iVar3 == 0)) {
    *DAT_0002c5f8 = 1;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c5fc /* "SIM_DT" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c600 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c604 /* "SIMPIPE" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c608 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c60c /* "GSM_TRY" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c610 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c614 /* "EXPIRY_M" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c618 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c61c /* "GSM_MODULE" */);
  if (pcVar2 != (char *)0x0) {
    iVar3 = strcmp(pcVar2,DAT_0002c620 /* "H330" */);
    puVar6 = DAT_0002c624;
    if ((((iVar3 == 0) || (iVar3 = strcmp(pcVar2,DAT_0002c628 /* "G610-Q20" */), puVar6 = DAT_0002c62c, iVar3 == 0))
        || (iVar3 = strcmp(pcVar2,DAT_0002c630 /* "G610" */), puVar6 = DAT_0002c634, iVar3 == 0)) ||
       (iVar3 = strcmp(pcVar2,DAT_0002c638 /* "M35" */), puVar6 = DAT_0002c63c, iVar3 == 0)) {
      *puVar6 = 1;
    }
    else {
      iVar3 = strcmp(pcVar2,DAT_0002c640 /* "M26" */);
      puVar6 = DAT_0002c644;
      if ((iVar3 == 0) || (iVar3 = strcmp(pcVar2,DAT_0002c648 /* "M25" */), puVar6 = DAT_0002c64c, iVar3 == 0))
      {
        *puVar6 = 1;
        *DAT_0002c63c = 1;
      }
    }
  }
  pcVar2 = (char *)FUN_0002540c(DAT_0002c650 /* "LINE1_M_V" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0002c654 /* "M25MAR01A01_RSIM" */), iVar3 == 0)) {
    *DAT_0002c658 = 1;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c65c /* "ENDPOINT_TYPE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0002c660 /* "H323" */), iVar3 == 0)) {
    *DAT_0002c664 = 1;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c668 /* "SIP_CONFIG_MODE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0002c66c /* "LINE_MODE" */), iVar3 == 0)) {
    *DAT_0002c670 = 1;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c674 /* "CDR_ENABLE" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c678 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c67c /* "PW_RV" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c680 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c684 /* "HW_VOL" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0002c688 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c68c /* "RSSI_L" */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    *DAT_0002c690 = 0;
  }
  else {
    iVar3 = atoi(pcVar2);
    *DAT_0002c690 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c694 /* "RSSI_H" */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    *DAT_0002c698 = 0;
  }
  else {
    iVar3 = atoi(pcVar2);
    *DAT_0002c698 = iVar3;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c69c /* "GSM_OUTC_NOANS_T" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar4 = strtoul(pcVar2,(char **)0x0,0);
    puVar1 = DAT_0002c6a0;
    uVar7 = uVar4 - 1;
    uVar8 = uVar7;
    if (uVar7 < 9) {
      uVar8 = 10;
    }
    *DAT_0002c6a0 = uVar4;
    if (uVar7 < 9) {
      *puVar1 = uVar8;
    }
  }
  if (0 < (int)*DAT_0002c6a0) {
    *DAT_0002c610 = 0;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0002c6a4 /* "NONE_RB_EXP" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar4 = strtoul(pcVar2,(char **)0x0,0);
    *DAT_0002c6a8 = uVar4;
  }
  FUN_00011cf8();
  pcVar2 = (char *)FUN_00040e80(DAT_0002c6ac /* "TELPORT" */);
  if (pcVar2 != (char *)0x0) {
    strtoul(pcVar2,(char **)0x0,0);
  }
  *DAT_0002c6b0 = 1;
  FUN_0001e858(0);
  FUN_0002a2c4();
  if (*DAT_0002c600 != 0) {
    uVar5 = FUN_000415a8(1000,0,DAT_0002c6b8,DAT_0002c6b4 /* "sim_detecting" */);
    *DAT_0002c6bc = uVar5;
    FUN_0002c168();
  }
  return 0;
}


