/* 0000eca0 FUN_0000eca0 */

void FUN_0000eca0(int param_1,undefined1 *param_2)

{
  char *__format;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_a8 [16];
  char acStack_98 [64];
  char acStack_58 [64];
  
  if (*DAT_0000edb8 == 0) {
    memset(acStack_58,0,0x40);
    __format = DAT_0000edc0 /* "AT+GTSET=\"GTIMEI\",\"%.14s\"" */;
    puVar2 = param_2;
    if (*DAT_0000edbc != 0) {
      memset(auStack_a8,0,0x10);
      FUN_000260b0(param_2,auStack_a8);
      __format = DAT_0000edc4 /* "AT+EGMR=1,7,\"%s\"" */;
      puVar2 = auStack_a8;
    }
    sprintf(acStack_58,__format,puVar2);
    FUN_00009f54(param_1,acStack_58,DAT_0000edc8);
    FUN_0003e1e4(0,DAT_0000edd0 /* "set_fixed_imei" */,DAT_0000edd8 /* "callback.c" */,DAT_0000edd4,DAT_0000edcc /* "gsm%d set fixed imei: %s" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,param_2);
    uVar1 = DAT_0000ede4 /* "AT+GSN" */;
    if (*DAT_0000eddc != 0) {
      uVar1 = DAT_0000ede0 /* "AT+QGSN" */;
    }
    FUN_00009d30(param_1,uVar1,2000);
    sprintf(acStack_98,DAT_0000ede8 /* "Set IMEI to %s" */,param_2);
    FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),acStack_98);
    FUN_00041600(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  }
  return;
}


