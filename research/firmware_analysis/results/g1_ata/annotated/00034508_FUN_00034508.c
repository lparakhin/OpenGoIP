/* 00034508 FUN_00034508 */

void FUN_00034508(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *__s;
  int *piVar3;
  int iVar4;
  char *__nptr;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_14;
  
  iVar2 = FUN_00033334(*(undefined4 *)(param_1 + 0x2a4),0,&local_14,0);
  __s = (int *)malloc(0x2c);
  if (__s == (int *)0x0) {
    FUN_0003e2f0(0,DAT_00034664 /* "sim_exp_init" */,DAT_00034668 /* "sim_exp.c" */,DAT_0003466c);
    return;
  }
  memset(__s,0,0x2c);
  uVar6 = FUN_000415a8(DAT_00034670,__s,DAT_00034674,DAT_00034678 /* "sim_exp_check_again" */);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  piVar3 = (int *)uVar6;
  __s[3] = (int)piVar3;
  if (iVar2 == -2) {
    uVar5 = 1;
  }
  *__s = param_1;
  if (iVar2 == -2) {
    iVar2 = 0;
  }
  else {
    if (local_14 == 0) goto LAB_000345bc;
    thunk_FUN_0004137c(piVar3,uVar5);
    piVar3 = (int *)__s[3];
    *piVar3 = local_14 * 1000;
    uVar5 = 1;
  }
  FUN_00041600(piVar3,uVar5);
LAB_000345bc:
  uVar1 = DAT_00034680 /* "sim_exp_counting" */;
  uVar5 = DAT_0003467c;
  *(int **)(param_1 + 0x294) = __s;
  __s[6] = iVar2;
  iVar4 = FUN_000415a8(1000,__s,uVar5,uVar1);
  uVar1 = DAT_00034688;
  uVar5 = DAT_00034684 /* "sim_state_report" */;
  __s[1] = iVar4;
  iVar4 = FUN_000415a8(DAT_0003468c,__s,uVar1,uVar5);
  if (iVar2 < 0) {
    __s[9] = 1;
  }
  __s[2] = iVar4;
  FUN_00034134(param_1);
  __nptr = (char *)FUN_0002540c(DAT_00034690 /* "L%d_EXP_DROP" */,*(int *)(param_1 + 0x2a4) + 1);
  if (__nptr != (char *)0x0) {
    iVar2 = atoi(__nptr);
    __s[10] = iVar2;
  }
  FUN_0003e1e4(0,DAT_00034664 /* "sim_exp_init" */,DAT_00034668 /* "sim_exp.c" */,0x1c4,DAT_00034694 /* "channel%d exp_drop=%d" */,*(int *)(param_1 + 0x2a4) + 1,__s[10])
  ;
  return;
}


