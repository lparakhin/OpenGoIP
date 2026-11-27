/* 0003591c FUN_0003591c */

void FUN_0003591c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)malloc(0xc);
  uVar2 = DAT_00035980 /* "sms_limit_check_again" */;
  uVar1 = DAT_0003597c;
  if (piVar3 == (int *)0x0) {
    FUN_0003e2f0(0,DAT_00035984 /* "sms_limit_init" */,DAT_00035988 /* "sms_limit.c" */,0x57);
    return;
  }
  *(int **)(param_1 + 0x2a0) = piVar3;
  *piVar3 = param_1;
  iVar4 = FUN_000415a8(DAT_0003598c,piVar3,uVar1,uVar2);
  piVar3[2] = iVar4;
  FUN_0003572c(piVar3,0);
  return;
}


