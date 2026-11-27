/* 0003572c FUN_0003572c */

int * FUN_0003572c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char *__format;
  int iVar4;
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
  FUN_0003e40c(0,DAT_00035844 /* "set_sms_remain" */,DAT_00035848 /* "sms_limit.c" */,0x15);
  iVar4 = *param_1;
  iVar2 = FUN_00033334(*(undefined4 *)(iVar4 + 0x2a4),param_2 == 2,&local_54,1);
  if (0 < local_54) {
    thunk_FUN_0004137c(param_1[2]);
    piVar1 = (int *)param_1[2];
    *piVar1 = local_54 * 1000;
    FUN_00041600(piVar1,1);
  }
  if (iVar2 == -2) {
    thunk_FUN_0004137c(param_1[2]);
    puVar3 = (undefined4 *)param_1[2];
    *puVar3 = DAT_0003584c;
    iVar2 = 0;
    FUN_00041600(puVar3,1);
    __format = DAT_00035850;
  }
  else {
    if (-1 < iVar2) {
      sprintf(acStack_50,DAT_00035854,iVar2);
      goto LAB_00035810;
    }
    iVar2 = -1;
    __format = DAT_00035858 /* "NO LIMIT" */;
  }
  sprintf(acStack_50,__format);
LAB_00035810:
  param_1[1] = iVar2;
  sprintf(acStack_30,DAT_0003585c /* "LINE%d_SMS_REMAIN" */,*(int *)(iVar4 + 0x2a4) + 1);
  FUN_00040f18(acStack_30,acStack_50);
  return (int *)0x0;
}


