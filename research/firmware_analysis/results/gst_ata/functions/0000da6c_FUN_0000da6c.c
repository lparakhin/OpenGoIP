/* 0000da6c FUN_0000da6c */

void FUN_0000da6c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  thunk_FUN_00054f38(param_1[6]);
  iVar1 = *DAT_0000dabc;
  param_1[0x28] = 0;
  if ((iVar1 / 2 < (int)param_1[0x14]) && (2 < (int)param_1[0x14])) {
    return;
  }
  param_1[0x2f] = 1;
  FUN_0000d924(uVar2);
  return;
}


