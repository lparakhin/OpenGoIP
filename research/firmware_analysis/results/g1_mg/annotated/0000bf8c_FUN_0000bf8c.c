/* 0000bf8c FUN_0000bf8c */

int FUN_0000bf8c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char acStack_110 [256];
  
  iVar1 = FUN_000132a0(param_2,0,0);
  if (iVar1 != 0) {
    iVar2 = sprintf(acStack_110,DAT_0000c024 /* "s%.04d@" */,*(undefined4 *)(iVar1 + 4));
    gethostname(acStack_110 + iVar2,0x100 - iVar2);
    FUN_000134a0(iVar1,1,acStack_110);
    if (*(int *)(param_1 + 0x448) != 0) {
      FUN_0000bed4(param_1,iVar1);
    }
    FUN_00019528(param_1 + 0x24,iVar1);
  }
  return iVar1;
}


