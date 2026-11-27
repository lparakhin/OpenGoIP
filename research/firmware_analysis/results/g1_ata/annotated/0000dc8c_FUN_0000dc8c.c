/* 0000dc8c FUN_0000dc8c */

void FUN_0000dc8c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  thunk_FUN_0004137c(param_1[6]);
  param_1[0x28] = 0;
  if (*(int *)(iVar1 + 0x1a4) == 1) {
    FUN_0002512c(*(undefined4 *)(iVar1 + 0x10c),DAT_0000dcec /* "HWS" */,3);
  }
  if ((*DAT_0000dcf0 / 2 < param_1[0x13]) && (2 < param_1[0x13])) {
    return;
  }
  FUN_0000c3fc(iVar1);
  return;
}


