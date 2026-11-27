/* 00047770 FUN_00047770 */

void FUN_00047770(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *__s;
  char acStack_828 [1024];
  char acStack_428 [1024];
  size_t local_28;
  size_t local_24 [2];
  
  __s = acStack_828;
  memset(__s,0,0x400);
  local_24[0] = 0x400;
  local_28 = strlen(param_3);
  if (0 < *DAT_00047868) {
    if (param_4 == 8) {
      FUN_000413f8(param_3,&local_28,__s,local_24);
      local_28 = local_24[0];
      uVar3 = 8;
    }
    else {
      uVar3 = 0;
      __s = param_3;
    }
    if (900 < (int)local_28) {
      local_28 = 900;
    }
    sprintf(acStack_428,DAT_0004786c /* "RECEIVE%d,%s,%d,%d," */,param_1,param_2,uVar3,local_28);
    sVar2 = strlen(acStack_428);
    sVar1 = local_28;
    memcpy(acStack_428 + sVar2,__s,local_28);
    FUN_000472e4(sVar2 + sVar1,acStack_428);
  }
  return;
}


