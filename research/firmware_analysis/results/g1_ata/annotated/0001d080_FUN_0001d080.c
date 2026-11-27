/* 0001d080 FUN_0001d080 */

void FUN_0001d080(int param_1)

{
  int iVar1;
  char acStack_50 [32];
  char acStack_30 [32];
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x668));
  sprintf(acStack_30,DAT_0001d0ec /* "LINE%d_NOCALL_T" */,*(int *)(param_1 + 0x2a4) + 1);
  iVar1 = *(int *)(param_1 + 0x670);
  *(int *)(param_1 + 0x670) = iVar1 + 1;
  sprintf(acStack_50,DAT_0001d0f0,iVar1);
  FUN_00040f18(acStack_30,acStack_50);
  FUN_00041600(*(undefined4 *)(param_1 + 0x668),0xffffffff);
  return;
}


