/* 0001b114 call_count_limit_change */

void call_count_limit_change(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_50 [32];
  char acStack_30 [32];
  
  iVar4 = *param_1;
  if ((param_1[1] != -1) &&
     ((0 < param_2 ||
      ((pcVar2 = (char *)get_syscfg(DAT_0001b200 /* LINE%d_CALL_C_LIMIT_NOCNTED */,*(int *)(iVar4 + 0x2ac) + 1), pcVar2 != (char *)0x0
       && (*pcVar2 == '1')))))) {
    iVar3 = param_1[1];
    param_1[1] = iVar3 + -1;
    if (iVar3 + -1 < 0) {
      param_1[1] = 0;
    }
    sprintf(acStack_30,DAT_0001b204 /* LINE%d_CALL_C_REMAIN */,*(int *)(*param_1 + 0x2ac) + 1);
    sprintf(acStack_50,DAT_0001b208,param_1[1]);
    setsyscfg(acStack_30,acStack_50);
    check_module_or_voip_disable(iVar4);
    piVar1 = DAT_0001b20c;
    iVar4 = *DAT_0001b210;
    iVar3 = *DAT_0001b20c + 1;
    *DAT_0001b20c = iVar3;
    if ((iVar3 + iVar4 * -10 < 0 == SBORROW4(iVar3,iVar4 * 10)) ||
       ((iVar3 + iVar4 * -2 < 0 == SBORROW4(iVar3,iVar4 * 2) &&
        (iVar4 = all_lines_idle(), iVar4 != 0)))) {
      syscfg_save();
      *piVar1 = 0;
    }
  }
  return;
}


