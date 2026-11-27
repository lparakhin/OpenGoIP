/* 00035664 FUN_00035664 */

void FUN_00035664(int param_1)

{
  char *pcVar1;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x148));
  pcVar1 = (char *)FUN_00031390(DAT_000356b4 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    return;
  }
  FUN_0003561c(param_1);
  FUN_00055218(*(undefined4 *)(param_1 + 0x148),0xffffffff);
  return;
}


