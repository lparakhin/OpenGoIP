/* 00046878 FUN_00046878 */

void FUN_00046878(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *__s;
  int iVar4;
  char *__nptr;
  int local_14;
  
  iVar3 = FUN_0004583c(*(undefined4 *)(param_1 + 0x2ac),0,&local_14,0);
  __s = (int *)malloc(0x2c);
  if (__s == (int *)0x0) {
    FUN_000521e4(0,DAT_000469d4 /* "sim_exp_init" */,DAT_000469d8 /* "sim_exp.c" */,DAT_000469dc);
  }
  else {
    memset(__s,0,0x2c);
    iVar4 = FUN_000551cc(DAT_000469e0,__s,DAT_000469e4,DAT_000469e8 /* "sim_exp_check_again" */);
    __s[3] = iVar4;
    *__s = param_1;
    if (iVar3 == -2) {
      FUN_00055218(iVar4,1);
      iVar3 = 0;
    }
    else if (local_14 != 0) {
      thunk_FUN_00054f38();
      *(int *)__s[3] = local_14 * 1000;
      FUN_00055218(__s[3],1);
    }
    *(int **)(param_1 + 0x298) = __s;
    uVar2 = DAT_000469f0 /* "sim_exp_counting" */;
    uVar1 = DAT_000469ec;
    __s[6] = iVar3;
    iVar4 = FUN_000551cc(1000,__s,uVar1,uVar2);
    uVar2 = DAT_000469f8;
    uVar1 = DAT_000469f4 /* "sim_state_report" */;
    __s[1] = iVar4;
    iVar4 = FUN_000551cc(DAT_000469fc,__s,uVar2,uVar1);
    if (iVar3 < 0) {
      __s[9] = 1;
    }
    __s[2] = iVar4;
    FUN_000467e0(param_1);
    __nptr = (char *)FUN_00031390(DAT_00046a00 /* "L%d_EXP_DROP" */,*(int *)(param_1 + 0x2ac) + 1);
    if (__nptr != (char *)0x0) {
      iVar3 = atoi(__nptr);
      __s[10] = iVar3;
    }
    FUN_000520dc(0,DAT_000469d4 /* "sim_exp_init" */,DAT_000469d8 /* "sim_exp.c" */,DAT_00046a08,DAT_00046a04 /* "channel%d exp_drop=%d" */,*(int *)(param_1 + 0x2ac) + 1
                 ,__s[10]);
  }
  return;
}


