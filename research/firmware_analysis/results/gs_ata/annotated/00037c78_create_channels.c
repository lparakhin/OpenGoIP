/* 00037c78 create_channels */

undefined4 create_channels(void)

{
  ulong *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  pcVar3 = (char *)getsyscfg(DAT_00038018 /* CPU */);
  if ((pcVar3 != (char *)0x0) &&
     ((iVar4 = strcmp(pcVar3,DAT_0003801c /* 5VT1610 */), puVar7 = DAT_00038020, iVar4 == 0 ||
      (iVar4 = strcmp(pcVar3,DAT_00038024 /* 5VT1310 */), puVar7 = DAT_00038028, iVar4 == 0)))) {
    *puVar7 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_0003802c /* LED_OFF */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038030), iVar4 == 0)) {
    *DAT_00038034 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038038 /* PCM */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038030), iVar4 == 0)) {
    *DAT_0003803c = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038040 /* SIMPIPE */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_00038044 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038048 /* GSM_TRY */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_0003804c = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038050 /* EXPIRY_M */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_00038054 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038058 /* GSM_MODULE */);
  if ((pcVar3 != (char *)0x0) &&
     ((((iVar4 = strcmp(pcVar3,DAT_0003805c /* H330 */), puVar7 = DAT_00038060, iVar4 == 0 ||
        (iVar4 = strcmp(pcVar3,DAT_00038064 /* G610-Q20 */), puVar7 = DAT_00038068, iVar4 == 0)) ||
       (iVar4 = strcmp(pcVar3,DAT_0003806c /* G610 */), puVar7 = DAT_00038070, iVar4 == 0)) ||
      ((iVar4 = strcmp(pcVar3,DAT_00038074 /* M35 */), puVar7 = DAT_00038078, iVar4 == 0 ||
       (iVar4 = strcmp(pcVar3,DAT_0003807c /* MC8618 */), puVar7 = DAT_00038080, iVar4 == 0)))))) {
    *puVar7 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038084 /* ENDPOINT_TYPE */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038088 /* H323 */), iVar4 == 0)) {
    *DAT_0003808c = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038090 /* SIP_CONFIG_MODE */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038094 /* LINE_MODE */), iVar4 == 0)) {
    *DAT_00038098 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_0003809c /* CDR_ENABLE */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380a0 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380a4 /* PW_RV */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380a8 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380ac /* HW_VOL */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380b0 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380b4 /* DSPGAIN */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380b8 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380bc /* FPGA */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_000380c0 /* MAX10 */), iVar4 == 0)) {
    *DAT_000380c4 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380c8 /* GSM_OUTC_NOANS_T */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    uVar6 = strtoul(pcVar3,(char **)0x0,0);
    puVar1 = DAT_000380cc;
    uVar8 = uVar6 - 1;
    uVar9 = uVar8;
    if (uVar8 < 9) {
      uVar9 = 10;
    }
    *DAT_000380cc = uVar6;
    if (uVar8 < 9) {
      *puVar1 = uVar9;
    }
  }
  piVar2 = DAT_000380d0;
  if (0 < (int)*DAT_000380cc) {
    *DAT_0003804c = 0;
  }
  iVar4 = 0;
  running_rule_setting();
  if (0 < *piVar2) {
    do {
      fxo_create(iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar2);
  }
  return 0;
}


