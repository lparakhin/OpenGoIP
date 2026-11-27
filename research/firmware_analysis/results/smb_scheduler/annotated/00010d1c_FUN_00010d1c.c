/* 00010d1c FUN_00010d1c */

ulong * FUN_00010d1c(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  
  if (param_1 == (ulong *)0x0) {
    param_1 = (ulong *)malloc(0x84);
    if (param_1 == (ulong *)0x0) {
      FUN_0001fa50(0,DAT_00011114 /* "s_rule_create" */,DAT_00011118 /* "manager.c" */,DAT_0001111c);
      return (ulong *)0x0;
    }
    memset(param_1,0,0x84);
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011120 /* "T_CTIME_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *param_1 = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011124 /* "T_CTIME_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[1] = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011128 /* "T_CCOUNT_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[2] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001112c /* "T_CCOUNT_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[3] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011130 /* "T_NOANSWER_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[4] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011134 /* "T_NOANSWER_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[5] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011138 /* "T_SHORT_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[6] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001113c /* "T_SHORT_CON_C_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[8] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011140 /* "T_SHORT_CON_T_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[7] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011144 /* "T_NORING_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xb] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011148 /* "T_NORING_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xc] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001114c /* "T_NOCONNECT_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[9] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011150 /* "T_NOCONNECT_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[10] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011154 /* "T_ACD_LOW_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x11] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011158 /* "T_ACD_LOW_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x12] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001115c /* "T_ASR_LOW_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x13] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011160 /* "T_ASR_LOW_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x14] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011164 /* "BAL_LOW_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xd] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011168 /* "BAL_LOW_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xe] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001116c /* "BAL_FAIL_CON_N" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xf] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011170 /* "BAL_FAIL_CON_L" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x10] = uVar2;
  }
  return param_1;
}


