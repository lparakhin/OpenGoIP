/* 0000e0e8 FUN_0000e0e8 */

undefined4 * FUN_0000e0e8(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__s;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  pcVar3 = (char *)FUN_00023674(DAT_0000e380 /* "AUTO_SMS" */);
  if ((pcVar3 == (char *)0x0) || (iVar4 = strcmp(pcVar3,DAT_0000e384), iVar4 != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    thunk_FUN_00023bac(*param_2);
    FUN_0000e080(param_2);
  }
  else {
    __s = param_2;
    if (param_2 == (undefined4 *)0x0) {
      __s = (undefined4 *)malloc(0x68);
      if (__s == (undefined4 *)0x0) {
        FUN_0001fa50(0,DAT_0000e388 /* "auto_sms_create" */,DAT_0000e38c /* "group.c" */,DAT_0000e390);
        return (undefined4 *)0x0;
      }
      memset(__s,0,0x68);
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
      iVar4 = 9;
      puVar7 = param_2;
      do {
        puVar1 = puVar7 + 0xb;
        puVar7 = puVar7 + 1;
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e394 /* "AUTO_SMS_NUM" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar2 = FUN_0000dbec(pcVar3,__s + 1,10);
      *(undefined1 *)(__s + 0x17) = uVar2;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e398 /* "AUTO_SMS_CONTENT" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar2 = FUN_0000dbec(pcVar3,__s + 0xb,10);
      *(undefined1 *)((int)__s + 0x5d) = uVar2;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e39c /* "AUTO_SMS_PERIOD_MIN" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x15] = uVar5;
    }
    if ((int)__s[0x15] < 1) {
      __s[0x15] = 1;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e3a0 /* "AUTO_SMS_PERIOD_MAX" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x16] = uVar5;
    }
    if ((int)__s[0x16] <= (int)__s[0x15]) {
      __s[0x16] = __s[0x15] + 10;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e3a4 /* "SMS_T_SMS_MAX" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x18] = uVar5;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e3a8 /* "SMS_T_SMS_MIN" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x19] = uVar5;
    }
    if ((*(char *)(__s + 0x17) != '\0') && (*(char *)((int)__s + 0x5d) != '\0')) {
      if (param_2 == (undefined4 *)0x0) {
        uVar6 = FUN_00023da0(__s[0x15] * 60000,param_1,DAT_0000e3ac,DAT_0000e3b0 /* "auto_smsing" */);
        *__s = uVar6;
      }
      else {
        *(int *)*__s = __s[0x15] * 60000;
      }
      FUN_00023df8(*__s,0xffffffff);
      return __s;
    }
    FUN_0000e080(__s);
    if (param_2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return (undefined4 *)0x0;
}


