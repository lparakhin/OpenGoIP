/* 0004865c FUN_0004865c */

void FUN_0004865c(undefined4 param_1,int param_2)

{
  char acStack_58 [68];
  
  if ((*DAT_00048724 == 0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x454) < 0) {
      *(undefined4 *)(param_2 + 0x458) = 0;
    }
    else {
      if (*DAT_00048728 != 0) {
        FUN_000520dc(0,DAT_00048730 /* "get_sms_from_index" */,DAT_00048734 /* "smsudps.c" */,0x57,DAT_0004872c /* "sms now:%d" */,*(int *)(param_2 + 0x454));
      }
      sprintf(acStack_58,DAT_00048738 /* "AT+CMGR=%d" */,
              *(undefined4 *)(param_2 + (*(int *)(param_2 + 0x454) + 0x1a) * 4));
      FUN_00009da8(param_1,acStack_58,0xffffffff,acStack_58,0xd,0xffffffff);
      *(int *)(param_2 + 0x454) = *(int *)(param_2 + 0x454) + -1;
      thunk_FUN_00054f38(*(undefined4 *)(param_2 + 0x46c));
      FUN_00055218(*(undefined4 *)(param_2 + 0x46c),0xffffffff);
    }
  }
  return;
}


