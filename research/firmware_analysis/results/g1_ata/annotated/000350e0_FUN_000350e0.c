/* 000350e0 FUN_000350e0 */

void FUN_000350e0(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  size_t sVar1;
  char *__s;
  undefined4 uVar2;
  size_t local_824;
  size_t local_820;
  char acStack_81c [1024];
  char acStack_41c [1024];
  
  __s = acStack_81c;
  memset(__s,0,0x400);
  local_824 = 0x400;
  local_820 = strlen(param_3);
  if (0 < *DAT_000351d4) {
    if (param_4 == 8) {
      FUN_0002ee44(param_3,&local_820,__s,&local_824);
      local_820 = local_824;
      uVar2 = 8;
    }
    else {
      uVar2 = 0;
      __s = param_3;
    }
    if (900 < (int)local_820) {
      local_820 = 900;
    }
    sprintf(acStack_41c,DAT_000351d8 /* "RECEIVE%d %s %d %d " */,param_1,param_2,uVar2,local_820);
    sVar1 = strlen(acStack_41c);
    memcpy(acStack_41c + sVar1,__s,local_820);
    FUN_00034ef0(sVar1 + local_820,acStack_41c);
  }
  return;
}


