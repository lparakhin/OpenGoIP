/* 0000e57c FUN_0000e57c */

void FUN_0000e57c(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0000e5dc;
  FUN_0000fbbc(*(undefined4 *)(param_1 + DAT_0000e5dc));
  *(undefined4 *)(param_1 + iVar1) = 0;
  shutdown(*(int *)(param_1 + 8),2);
  close(*(int *)(param_1 + 8));
  memset((void *)(param_1 + 0x1434),0,DAT_0000e5e0);
  memset((void *)(param_1 + 0x2d44),0,DAT_0000e5e4);
  return;
}


