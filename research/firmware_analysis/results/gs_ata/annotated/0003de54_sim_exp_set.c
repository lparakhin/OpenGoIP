/* 0003de54 sim_exp_set */

void sim_exp_set(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char acStack_5c [32];
  char acStack_3c [32];
  
  iVar9 = 600;
  iVar7 = 1;
  if (((param_1 != (int *)0x0) && (param_1[1] != 0)) && (-1 < param_1[5])) {
    iVar8 = *param_1;
    stop_timer();
    FUN_0003de28(param_1);
    emit_gsm_expiry(iVar8,param_1[5]);
    if (((param_1[7] == 0) && (*(int *)(iVar8 + 0x7f4) != 1)) && (0 < param_1[5])) {
      pcVar2 = (char *)get_syscfg(DAT_0003e080 /* L%d_SIM_EXP_UNIT */,*(int *)(*param_1 + 0x2ac) + 1);
      if (((pcVar2 != (char *)0x0) && (sVar3 = strlen(pcVar2), sVar3 != 0)) &&
         (iVar7 = atoi(pcVar2), iVar7 < 1)) {
        iVar7 = 1;
      }
      iVar6 = param_1[5];
      iVar4 = __modsi3(iVar6,iVar7);
      if (iVar4 != 0) {
        iVar6 = iVar6 + (iVar7 - iVar4);
      }
      iVar7 = param_1[4];
      param_1[4] = iVar7 - iVar6;
      if (iVar7 - iVar6 < 1) {
        param_1[4] = 0;
      }
      param_1[5] = iVar6;
      sprintf(acStack_3c,DAT_0003e084 /* LINE%d_SIM_REMAIN */,*(int *)(iVar8 + 0x2ac) + 1);
      sprintf(acStack_5c,DAT_0003e088,param_1[4]);
      setsyscfg(acStack_3c,acStack_5c);
      sprintf(acStack_3c,DAT_0003e08c /* LINE%d_SIM_REMAIN_M */,*(int *)(iVar8 + 0x2ac) + 1);
      uVar5 = __divsi3(param_1[4],0x3c);
      piVar1 = DAT_0003e090;
      sprintf(acStack_5c,DAT_0003e088,uVar5);
      setsyscfg(acStack_3c,acStack_5c);
      iVar7 = *piVar1 + 1;
      *piVar1 = iVar7;
      if ((0x27 < iVar7) || ((9 < iVar7 && (iVar7 = all_lines_idle(), iVar7 != 0)))) {
        syscfg_save();
        *piVar1 = 0;
      }
      param_1[5] = 0;
      pcVar2 = (char *)get_syscfg(DAT_0003e094 /* L%d_SIM_STRP_TIME */,*(int *)(iVar8 + 0x2ac) + 1);
      if ((pcVar2 != (char *)0x0) && (sVar3 = strlen(pcVar2), sVar3 != 0)) {
        iVar9 = atoi(pcVar2);
        iVar9 = iVar9 * 0x3c;
        if (iVar9 < 0) {
          iVar9 = 0;
        }
      }
      if ((param_1[4] <= iVar9) && (param_1[6] == 0)) {
        start_timer(param_1[2],0xffffffff);
      }
      uVar5 = __divsi3(param_1[4],0x3c);
      emit_gsm_remain_time(iVar8,uVar5);
      check_module_or_voip_disable(iVar8);
    }
    else {
      param_1[5] = 0;
    }
  }
  return;
}


