/* 0003f6b8 set_sms_remain */

int * set_sms_remain(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *__format;
  int iVar3;
  int local_54;
  char acStack_50 [32];
  char acStack_30 [32];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0xffffffff;
  }
  if (param_1 == (int *)0x0) {
    return piVar1;
  }
  iVar3 = *piVar1;
  iVar2 = sim_exp_get(*(undefined4 *)(iVar3 + 0x2ac),param_2 == 2,&local_54,1);
  if (0 < local_54) {
    stop_timer(param_1[2]);
    set_timer_interval(param_1[2],local_54 * 1000);
    start_timer(param_1[2],1);
  }
  if (iVar2 == -2) {
    stop_timer(param_1[2]);
    set_timer_interval(param_1[2],DAT_0003f7c0);
    start_timer(param_1[2],1);
    iVar2 = 0;
    __format = DAT_0003f7c4;
  }
  else {
    if (-1 < iVar2) {
      sprintf(acStack_50,DAT_0003f7c8,iVar2);
      goto LAB_0003f78c;
    }
    iVar2 = -1;
    __format = DAT_0003f7cc /* NO LIMIT */;
  }
  sprintf(acStack_50,__format);
LAB_0003f78c:
  param_1[1] = iVar2;
  sprintf(acStack_30,DAT_0003f7d0 /* LINE%d_SMS_REMAIN */,*(int *)(iVar3 + 0x2ac) + 1);
  setsyscfg(acStack_30,acStack_50);
  return (int *)0x0;
}


