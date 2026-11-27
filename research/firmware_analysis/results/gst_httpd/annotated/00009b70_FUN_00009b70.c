/* 00009b70 FUN_00009b70 */

void FUN_00009b70(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14),DAT_00009bb4 /* "Cache-Control: no-cache" */);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  iVar1 = DAT_0000e160;
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(iVar2 + DAT_0000e160) = param_3 + *(int *)(iVar2 + DAT_0000e160);
  if (*(char *)(iVar2 + iVar1 + 8) == '\0') {
    FUN_0000e02c();
  }
  FUN_0000eb7c(*(undefined4 *)(iVar2 + 8),param_2,param_3);
  return;
}


