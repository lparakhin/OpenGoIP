/* 000119ac FUN_000119ac */

void FUN_000119ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_00011a10 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_00011a14 /* "  FAILED: %s(): %s: %d\n" */,param_2,param_3,param_4);
    FUN_00011768(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


