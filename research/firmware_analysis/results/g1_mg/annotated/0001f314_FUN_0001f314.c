/* 0001f314 FUN_0001f314 */

ssize_t FUN_0001f314(char *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  __pid_t _Var3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  piVar1 = DAT_0001f3e4;
  if (*DAT_0001f3e4 < 0) {
    local_13 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    _Var3 = getpid();
    sprintf((char *)((int)&local_30 + 1),DAT_0001f3ec /* ".syscfg-client-%d" */,_Var3);
    iVar4 = FUN_0001f210(&local_30);
    *piVar1 = iVar4;
    if (iVar4 < 0) {
      unlink(param_1);
      return -1;
    }
  }
  sVar2 = sendto(*piVar1,param_1,param_2,0x100,DAT_0001f3e8,0x70);
  if (sVar2 < 1) {
    close(*piVar1);
    sVar2 = -1;
    *piVar1 = -1;
  }
  return sVar2;
}


