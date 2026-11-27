/* 00048880 FUN_00048880 */

void FUN_00048880(undefined4 param_1,int param_2,int param_3)

{
  char acStack_58 [68];
  
  if (((*DAT_0004895c == 0) && (param_2 != 0)) && (-1 < param_3)) {
    if (*DAT_00048960 != 0) {
      FUN_000520dc(0,DAT_0004896c /* "del_sms_from_index" */,DAT_00048968 /* "smsudps.c" */,0x6d,DAT_00048964 /* "sms now:%d" */,*(undefined4 *)(param_2 + 0x454));
    }
    if (param_3 == 0) {
      FUN_00009d44(param_1,DAT_00048978 /* "AT+CMGD=1,4" */,0xffffffff);
      *(undefined4 *)(param_2 + 0x454) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x458) = 0;
    }
    else {
      sprintf(acStack_58,DAT_00048970 /* "AT+CMGD=%d" */,param_3);
      FUN_00009d44(param_1,acStack_58,0xffffffff);
      if (*(int *)(param_2 + 0x454) < 0) {
        *(undefined4 *)(param_2 + 0x458) = 0;
        FUN_00009d44(param_1,DAT_00048974 /* "AT+CMGL=4" */,0xffffffff);
      }
    }
  }
  return;
}


