/* 0001620c checkpoint */

void checkpoint(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [256];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_000162a4 <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_000162a8 /*   CHECKPOINT: %s(): %s: %d\n */,local_18,local_1c,local_20);
    FUN_00015ee8(acStack_120,iVar2);
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


