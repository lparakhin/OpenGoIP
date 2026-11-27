/* 00035bac FUN_00035bac */

void FUN_00035bac(undefined4 param_1,int param_2)

{
  char acStack_50 [64];
  
  if ((*DAT_00035c6c == 0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x454) < 0) {
      *(undefined4 *)(param_2 + 0x458) = 0;
    }
    else {
      if (*DAT_00035c70 != 0) {
        FUN_0003e1e4(0,DAT_00035c74 /* "get_sms_from_index" */,DAT_00035c78 /* "smsudps.c" */,0x54,DAT_00035c7c /* "sms now:%d" */,*(int *)(param_2 + 0x454));
      }
      sprintf(acStack_50,DAT_00035c80 /* "AT+CMGR=%d" */,
              *(undefined4 *)(param_2 + *(int *)(param_2 + 0x454) * 4 + 0x68));
      FUN_00009db4(param_1,acStack_50,0xffffffff,acStack_50,0xd);
      *(int *)(param_2 + 0x454) = *(int *)(param_2 + 0x454) + -1;
      thunk_FUN_0004137c(*(undefined4 *)(param_2 + 0x46c));
      FUN_00041600(*(undefined4 *)(param_2 + 0x46c),0xffffffff);
    }
  }
  return;
}


