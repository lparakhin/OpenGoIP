/* 0001baf4 FUN_0001baf4 */

ssize_t FUN_0001baf4(char *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t local_40;
  undefined1 uStack_3c;
  char acStack_3b [31];
  ssize_t local_1c;
  size_t local_18;
  char *local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  if (*DAT_0001bbf0 < 0) {
    memset(&uStack_3c,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_3b,DAT_0001bbf4 /* .syscfg-client-%d */,_Var2);
    iVar3 = FUN_0001b9ac(&uStack_3c);
    piVar1 = DAT_0001bbf0;
    *DAT_0001bbf0 = iVar3;
    if (*piVar1 < 0) {
      unlink(local_14);
      return -1;
    }
  }
  local_40 = sendto(*DAT_0001bbf0,local_14,local_18,0x100,DAT_0001bbf8,0x70);
  if (local_40 < 1) {
    local_1c = local_40;
    close(*DAT_0001bbf0);
    *DAT_0001bbf0 = -1;
    local_40 = -1;
  }
  return local_40;
}


