/* 0000db9c FUN_0000db9c */

void FUN_0000db9c(int *param_1)

{
  int iVar1;
  
  thunk_FUN_00054f38(param_1[5]);
  if (*DAT_0000dc0c == 0) {
    iVar1 = *param_1;
    if (*(int *)(*(int *)(iVar1 + 0x10c) + 0x6c0) != 0) {
      param_1[0x28] = 1;
      FUN_00055218(param_1[5],0xffffffff);
      return;
    }
    param_1[0x28] = 0;
  }
  else {
    iVar1 = *param_1;
  }
  FUN_0000d924(iVar1);
  if ((char)param_1[0x26] == '\x02') {
    FUN_0000dac0(*param_1);
    return;
  }
  return;
}


