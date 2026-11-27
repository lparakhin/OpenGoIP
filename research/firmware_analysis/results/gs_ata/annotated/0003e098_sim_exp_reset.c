/* 0003e098 sim_exp_reset */

void sim_exp_reset(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int local_60;
  char acStack_5c [32];
  char acStack_3c [32];
  
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    iVar1 = sim_exp_get(*(undefined4 *)(iVar4 + 0x2ac),1,&local_60,0);
    if (0 < local_60) {
      stop_timer(param_1[3]);
      set_timer_interval(param_1[3],local_60 * 1000);
      start_timer(param_1[3],1);
    }
    if (iVar1 != -2) {
      if (iVar1 < 0) {
        param_1[7] = 1;
        param_1[4] = -1;
        sprintf(acStack_5c,DAT_0003e1ec /* NO LIMIT */);
      }
      else {
        param_1[7] = 0;
        param_1[4] = iVar1;
        uVar2 = __divsi3(iVar1,0x3c);
        sprintf(acStack_5c,DAT_0003e1e8,uVar2);
      }
      sprintf(acStack_3c,DAT_0003e1f0 /* LINE%d_SIM_REMAIN_M */,*(int *)(iVar4 + 0x2ac) + 1);
      setsyscfg(acStack_3c,acStack_5c);
      sprintf(acStack_3c,DAT_0003e1f4 /* LINE%d_SIM_REMAIN */,*(int *)(iVar4 + 0x2ac) + 1);
      pcVar3 = DAT_0003e1f8;
      if (-1 < param_1[4]) {
        sprintf(acStack_5c,DAT_0003e1e8);
        pcVar3 = acStack_5c;
      }
      setsyscfg(acStack_3c,pcVar3);
      check_module_or_voip_disable(iVar4);
      param_1[6] = 0;
      if (param_2 != 0) {
        syscfg_save();
      }
    }
  }
  return;
}


