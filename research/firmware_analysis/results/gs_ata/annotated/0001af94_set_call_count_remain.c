/* 0001af94 set_call_count_remain */

int * set_call_count_remain(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int local_5c;
  char acStack_58 [32];
  char acStack_38 [32];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0xffffffff;
  }
  if (param_1 != (int *)0x0) {
    iVar5 = *piVar1;
    if (param_2 != 0) {
      param_2 = 1;
    }
    iVar2 = sim_exp_get(*(undefined4 *)(iVar5 + 0x2ac),param_2,&local_5c,2);
    if (0 < local_5c) {
      stop_timer(param_1[2]);
      set_timer_interval(param_1[2],local_5c * 1000);
      start_timer(param_1[2],1);
    }
    if (iVar2 == -2) {
      __s = (char *)get_syscfg(DAT_0001b104 /* LINE%d_CALL_C_REMAIN */,*(int *)(iVar5 + 0x2ac) + 1);
      iVar2 = -1;
      if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
        iVar4 = strcmp(__s,DAT_0001b108 /* NO LIMIT */);
        if (iVar4 == 0) {
          sprintf(acStack_58,DAT_0001b108 /* NO LIMIT */);
        }
        else {
          iVar2 = atoi(__s);
          sprintf(acStack_58,DAT_0001b10c,iVar2);
        }
      }
      stop_timer(param_1[2]);
      set_timer_interval(param_1[2],DAT_0001b110);
      start_timer(param_1[2],1);
    }
    else if (iVar2 < 0) {
      iVar2 = -1;
      sprintf(acStack_58,DAT_0001b108 /* NO LIMIT */);
    }
    else {
      sprintf(acStack_58,DAT_0001b10c,iVar2);
    }
    param_1[1] = iVar2;
    sprintf(acStack_38,DAT_0001b104 /* LINE%d_CALL_C_REMAIN */,*(int *)(iVar5 + 0x2ac) + 1);
    setsyscfg(acStack_38,acStack_58);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


