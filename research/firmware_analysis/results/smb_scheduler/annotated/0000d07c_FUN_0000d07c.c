/* 0000d07c FUN_0000d07c */

void FUN_0000d07c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    thunk_FUN_00023bac(*(undefined4 *)(iVar1 + 0x60));
    FUN_0000c82c(param_1,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x54),
                 *(undefined4 *)(iVar1 + 0xe4),*(undefined4 *)(iVar1 + 0xe8),DAT_0000d0cc /* "GSM Logout" */,2);
  }
  return;
}


