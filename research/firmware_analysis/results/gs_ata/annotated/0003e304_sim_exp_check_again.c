/* 0003e304 sim_exp_check_again */

void sim_exp_check_again(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int local_5c;
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar4 = *param_1;
  stop_timer(param_1[3]);
  iVar1 = sim_exp_get(*(undefined4 *)(*param_1 + 0x2ac),0,&local_5c,0);
  if (0 < local_5c) {
    set_timer_interval(param_1[3],local_5c * 1000);
    start_timer(param_1[3],1);
  }
  if (iVar1 == -2) {
    stop_timer(param_1[3]);
    start_timer(param_1[3],1);
  }
  else {
    if (iVar1 < 0) {
      param_1[7] = 1;
      param_1[4] = -1;
      sprintf(acStack_58,DAT_0003e4a8 /* NO LIMIT */);
      if ((((*(int *)(*(int *)(iVar4 + 0x2a8) + 4) != 0) &&
           (0 < *(int *)(*(int *)(*param_1 + 0x5ac) + 0x18c))) && (*(int *)(iVar4 + 0x824) == 0)) &&
         (*(int *)(iVar4 + 0x804) == 0)) {
        unix_write(iVar4,DAT_0003e4ac /* HWS */,3);
      }
    }
    else {
      param_1[7] = 0;
      param_1[4] = iVar1;
      uVar2 = __divsi3(iVar1,0x3c);
      sprintf(acStack_58,DAT_0003e4a4,uVar2);
      check_module_or_voip_disable(iVar4);
    }
    sprintf(acStack_38,DAT_0003e4b0 /* LINE%d_SIM_REMAIN_M */,*(int *)(iVar4 + 0x2ac) + 1);
    setsyscfg(acStack_38,acStack_58);
    sprintf(acStack_38,DAT_0003e4b4 /* LINE%d_SIM_REMAIN */,*(int *)(iVar4 + 0x2ac) + 1);
    pcVar3 = DAT_0003e4b8;
    if (-1 < param_1[4]) {
      sprintf(acStack_58,DAT_0003e4a4);
      pcVar3 = acStack_58;
    }
    setsyscfg(acStack_38,pcVar3);
    param_1[6] = 0;
    syscfg_save();
  }
  return;
}


