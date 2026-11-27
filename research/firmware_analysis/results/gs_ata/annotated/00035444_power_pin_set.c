/* 00035444 power_pin_set */

void power_pin_set(int param_1)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  char **extraout_r1;
  char **__endptr;
  char **extraout_r1_00;
  ulong uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (*DAT_00035584 == 0) {
LAB_0003551c:
    __s = (char *)get_syscfg(DAT_00035598 /* GSM%d_POWER */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((__s == (char *)0x0) || (sVar2 = strlen(__s), sVar2 == 0)) goto LAB_0003555c;
    __endptr = (char **)0x0;
  }
  else {
    if (((*DAT_00035588 == 0) && (*DAT_0003558c == 0x10)) &&
       (*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) == 1)) {
      __s = (char *)getsyscfg(DAT_00035590 /* GSM3_POWER */);
      if (__s == (char *)0x0) goto LAB_0003555c;
      sVar2 = strlen(__s);
      bVar4 = sVar2 == 0;
      __endptr = extraout_r1;
      if (!bVar4) {
        __endptr = (char **)0x0;
      }
    }
    else {
      if (((*DAT_00035584 == 0) || (*DAT_00035588 != 0)) ||
         ((*DAT_0003558c != 0x10 || (*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) != 2))))
      goto LAB_0003551c;
      __s = (char *)getsyscfg(DAT_00035594 /* GSM2_POWER */);
      if (__s == (char *)0x0) goto LAB_0003555c;
      sVar2 = strlen(__s);
      bVar4 = sVar2 == 0;
      __endptr = extraout_r1_00;
      if (!bVar4) {
        __endptr = (char **)0x0;
      }
    }
    if (bVar4) goto LAB_0003555c;
  }
  uVar3 = strtoul(__s,__endptr,(int)__endptr);
LAB_0003555c:
  uVar1 = DAT_0003559c /* power_pin=0x%x */;
  *(ulong *)(param_1 + 0x204) = uVar3;
  __debug_log(4,DAT_000355a0 /* power_pin_set */,DAT_000355a4 /* gsm.c */,DAT_000355a8,uVar1,uVar3);
  return;
}


