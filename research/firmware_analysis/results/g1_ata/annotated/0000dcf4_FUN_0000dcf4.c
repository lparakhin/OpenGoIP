/* 0000dcf4 FUN_0000dcf4 */

void FUN_0000dcf4(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  thunk_FUN_0004137c(param_1[7]);
  param_1[0x29] = 0;
  if (*(int *)(iVar1 + 0x1a4) != 1) {
    return;
  }
  FUN_0002512c(*(undefined4 *)(iVar1 + 0x10c),DAT_0000dd30 /* "HWS" */,3);
  return;
}


