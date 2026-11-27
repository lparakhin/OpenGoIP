/* 0000dc6c FUN_0000dc6c */

undefined4 * FUN_0000dc6c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__s;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  pcVar3 = (char *)FUN_00023674(DAT_0000df50 /* "AUTO_CALL" */);
  if ((pcVar3 == (char *)0x0) || (iVar4 = strcmp(pcVar3,DAT_0000df54), iVar4 != 0)) {
    if (param_2 != (undefined4 *)0x0) {
      thunk_FUN_00023bac(*param_2);
      FUN_0000da84(param_2);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    return (undefined4 *)0x0;
  }
  __s = param_2;
  if (param_2 == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x48);
    if (__s == (undefined4 *)0x0) {
      FUN_0001fa50(0,DAT_0000df58 /* "auto_dial_create" */,DAT_0000df5c /* "group.c" */,DAT_0000df60);
      return (undefined4 *)0x0;
    }
    memset(__s,0,0x48);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar4 = 9;
    puVar7 = param_2;
    do {
      puVar1 = puVar7 + 1;
      puVar7 = puVar7 + 1;
      if ((void *)*puVar1 != (void *)0x0) {
        free((void *)*puVar1);
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df64 /* "AUTO_CALL_NUM" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar2 = FUN_0000dbec(pcVar3,__s + 1,10);
    *(undefined1 *)(__s + 0xf) = uVar2;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df68 /* "AUTO_CALL_TIME_MIN" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xb] = uVar5;
  }
  if ((int)__s[0xb] < 1) {
    __s[0xb] = 1;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df6c /* "AUTO_CALL_TIME_MAX" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xc] = uVar5;
  }
  if ((int)__s[0xc] <= (int)__s[0xb]) {
    __s[0xc] = __s[0xb] + 10;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df70 /* "AUTO_CALL_PERIOD_MIN" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xd] = uVar5;
  }
  if ((int)__s[0xd] < 1) {
    __s[0xd] = 1;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df74 /* "AUTO_CALL_PERIOD_MAX" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xe] = uVar5;
  }
  if ((int)__s[0xe] <= (int)__s[0xd]) {
    __s[0xe] = __s[0xd] + 10;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df78 /* "AUTO_CALL_RECALL" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    *(char *)((int)__s + 0x3d) = (char)uVar5;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df7c /* "SMS_T_CALL_MAX" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0x10] = uVar5;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df80 /* "SMS_T_CALL_MIN" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0x11] = uVar5;
  }
  if (*(char *)(__s + 0xf) == '\0') {
    FUN_0000da84(__s);
    return (undefined4 *)0x0;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar6 = FUN_00023da0(__s[0xd] * 60000,param_1,DAT_0000df84,DAT_0000df88 /* "auto_dialing" */);
    *__s = uVar6;
  }
  else {
    *(int *)*__s = __s[0xd] * 60000;
  }
  FUN_00023df8(*__s,0xffffffff);
  return __s;
}


