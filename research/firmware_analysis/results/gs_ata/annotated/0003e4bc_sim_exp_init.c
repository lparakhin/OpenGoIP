/* 0003e4bc sim_exp_init */

void sim_exp_init(int param_1)

{
  int iVar1;
  int *__s;
  int iVar2;
  char *__nptr;
  undefined4 uVar3;
  undefined8 uVar4;
  int local_14;
  
  iVar1 = sim_exp_get(*(undefined4 *)(param_1 + 0x2ac),0,&local_14,0);
  __s = (int *)malloc(0x24);
  if (__s == (int *)0x0) {
    __debug_log(1,DAT_0003e620 /* sim_exp_init */,DAT_0003e624 /* sim_exp.c */,DAT_0003e628,DAT_0003e61c /* SYS ERROR: %m */);
    return;
  }
  memset(__s,0,0x24);
  uVar4 = create_timer(DAT_0003e62c,__s,DAT_0003e630);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  __s[3] = iVar2;
  if (iVar1 == -2) {
    uVar3 = 1;
  }
  *__s = param_1;
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  else {
    if (local_14 == 0) goto LAB_0003e57c;
    stop_timer(iVar2,uVar3);
    set_timer_interval(__s[3],local_14 * 1000);
    iVar2 = __s[3];
    uVar3 = 1;
  }
  start_timer(iVar2,uVar3);
LAB_0003e57c:
  uVar3 = DAT_0003e634;
  *(int **)(param_1 + 0x298) = __s;
  __s[4] = iVar1;
  iVar2 = create_timer(1000,__s,uVar3);
  __s[1] = iVar2;
  iVar2 = create_timer(DAT_0003e63c,__s,DAT_0003e638);
  if (iVar1 < 0) {
    __s[7] = 1;
  }
  __s[2] = iVar2;
  sim_remain_init(param_1);
  __nptr = (char *)get_syscfg(DAT_0003e640 /* L%d_EXP_DROP */,*(int *)(param_1 + 0x2ac) + 1);
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
    __s[8] = iVar1;
  }
  __debug_log(4,DAT_0003e620 /* sim_exp_init */,DAT_0003e624 /* sim_exp.c */,0x1dc,DAT_0003e644 /* channel%d exp_drop=%d */,*(int *)(param_1 + 0x2ac) + 1,__s[8]);
  return;
}


