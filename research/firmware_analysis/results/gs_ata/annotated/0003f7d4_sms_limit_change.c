/* 0003f7d4 sms_limit_change */

void sms_limit_change(int *param_1)

{
  char *__format;
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  piVar1 = DAT_0003f894;
  __format = DAT_0003f890 /* LINE%d_SMS_REMAIN */;
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[1];
    iVar2 = iVar3 + -1;
    if (iVar3 != -1) {
      if (iVar2 < 0) {
        iVar3 = 0;
      }
      param_1[1] = iVar2;
      if (iVar2 < 0) {
        param_1[1] = iVar3;
      }
      sprintf(acStack_34,__format,*(int *)(*param_1 + 0x2ac) + 1);
      sprintf(acStack_54,DAT_0003f898,param_1[1]);
      setsyscfg(acStack_34,acStack_54);
      iVar2 = *DAT_0003f89c;
      iVar3 = *piVar1 + 1;
      *piVar1 = iVar3;
      if ((iVar3 + iVar2 * -10 < 0 == SBORROW4(iVar3,iVar2 * 10)) ||
         ((iVar3 + iVar2 * -2 < 0 == SBORROW4(iVar3,iVar2 * 2) &&
          (iVar2 = all_lines_idle(), iVar2 != 0)))) {
        syscfg_save();
        *piVar1 = 0;
      }
    }
  }
  return;
}


