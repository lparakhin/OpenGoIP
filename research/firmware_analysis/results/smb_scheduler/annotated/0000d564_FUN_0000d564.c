/* 0000d564 FUN_0000d564 */

void * FUN_0000d564(void *param_1)

{
  char *pcVar1;
  ulong uVar2;
  
  if (param_1 == (void *)0x0) {
    param_1 = malloc(0xf4);
    if (param_1 == (void *)0x0) {
      FUN_0001fa50(0,DAT_0000da14 /* "r_rule_create" */,DAT_0000da18 /* "group.c" */,DAT_0000da1c);
      return (void *)0x0;
    }
    memset(param_1,0,0xf4);
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da20 /* "CHOOSE_SIM_MODE" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xdc) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da24 /* "BIND_TIME_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x44) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da28 /* "BIND_TIME_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x48) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da2c /* "GSM_FAIL_T_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x54) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da30 /* "GSM_FAIL_T_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x58) = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da34 /* "CTIME_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 100) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da38 /* "CTIME_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x68) = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da3c /* "CCOUNT_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x74) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da40 /* "CCOUNT_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x78) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da44 /* "NOANSWER_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x80) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da48 /* "NOANSWER_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x84) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da4c /* "SHORT_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x8c) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da50 /* "SHORT_CON_C_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x90) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da54 /* "SHORT_CON_T_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x94) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da58 /* "NORING_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xa8) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da5c /* "NORING_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xac) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da60 /* "NOCONNECT_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x9c) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da64 /* "NOCONNECT_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xa0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da68 /* "ACD_LOW_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xb4) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da6c /* "ACD_LOW_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xb8) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da70 /* "ASR_LOW_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xc0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da74 /* "ASR_LOW_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xc4) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da78 /* "C_DONE_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xcc) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da7c /* "NEW_BIND_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xd0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da80 /* "NEW_GSM_LOGIN_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xd4) = uVar2;
  }
  return param_1;
}


