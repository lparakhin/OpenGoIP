/* 0001c978 FUN_0001c978 */

int FUN_0001c978(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_70 [32];
  char acStack_50 [64];
  
  iVar1 = snprintf(acStack_50,0x40,DAT_0001c9e4 /* "%s%d%x" */,param_1,*(undefined4 *)(param_2 + 0xc),
                   *(undefined4 *)(param_2 + 4));
  FUN_00020a6c(acStack_50,iVar1,auStack_70);
  iVar1 = memcmp(auStack_70,(void *)(param_2 + 0x10),0x10);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


