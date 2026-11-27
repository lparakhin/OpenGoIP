/* 000160b4 logsyserr */

void logsyserr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_120 [256];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_00016164 <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    iVar3 = snprintf(acStack_120,0xff,DAT_00016168 /*   SYSERROR: %s(): %s: %d: %s\n */,local_18,local_1c,local_20,pcVar2);
    FUN_00015ee8(acStack_120,iVar3);
    piVar1 = __errno_location();
    *piVar1 = iVar4;
  }
  return;
}


