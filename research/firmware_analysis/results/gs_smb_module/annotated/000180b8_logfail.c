/* 000180b8 logfail */

void logfail(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [256];
  
  if (*DAT_00018124 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_00018128 /*   FAILED: %s(): %s: %d\n */,param_2,param_3,param_4);
    FUN_00017efc(acStack_120,iVar2);
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


