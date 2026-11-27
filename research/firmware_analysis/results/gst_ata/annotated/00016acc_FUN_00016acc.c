/* 00016acc FUN_00016acc */

void FUN_00016acc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)malloc(0xc);
  if (piVar3 == (int *)0x0) {
    FUN_000521e4(0,DAT_00016b30 /* "call_count_limit_init" */,DAT_00016b34 /* "call_count_limit.c" */,0x7c);
    return;
  }
  *(int **)(param_1 + 0x2a8) = piVar3;
  uVar2 = DAT_00016b3c /* "call_count_limit_check_again" */;
  uVar1 = DAT_00016b38;
  *piVar3 = param_1;
  iVar4 = FUN_000551cc(DAT_00016b40,piVar3,uVar1,uVar2);
  piVar3[2] = iVar4;
  FUN_0001682c(piVar3,0);
  FUN_00045598(param_1);
  return;
}


