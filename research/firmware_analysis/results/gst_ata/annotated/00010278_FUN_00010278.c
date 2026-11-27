/* 00010278 FUN_00010278 */

void FUN_00010278(int param_1,undefined1 *param_2)

{
  char *__format;
  undefined4 uVar1;
  undefined1 *puVar2;
  char acStack_a8 [64];
  char acStack_68 [64];
  undefined1 auStack_28 [16];
  
  if (*DAT_00010398 == 0) {
    memset(acStack_68,0,0x40);
    __format = DAT_000103a4 /* "AT+GTSET=\"GTIMEI\",\"%.14s\"" */;
    puVar2 = param_2;
    if (*DAT_0001039c != 0) {
      memset(auStack_28,0,0x10);
      FUN_000323c0(param_2,auStack_28);
      __format = DAT_000103a0 /* "AT+EGMR=1,7,\"%s\"" */;
      puVar2 = auStack_28;
    }
    sprintf(acStack_68,__format,puVar2);
    FUN_00009fbc(param_1,acStack_68,DAT_000103a8);
    FUN_000520dc(0,DAT_000103b0 /* "set_fixed_imei" */,DAT_000103b4 /* "callback.c" */,DAT_000103b8,DAT_000103ac /* "gsm%d set fixed imei: %s" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2);
    uVar1 = DAT_000103c0 /* "AT+GSN" */;
    if (*DAT_000103bc != 0) {
      uVar1 = DAT_000103c4 /* "AT+QGSN" */;
    }
    FUN_00009d44(param_1,uVar1,2000);
    sprintf(acStack_a8,DAT_000103c8 /* "Set IMEI to %s" */,param_2);
    FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),acStack_a8);
    FUN_00055218(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  }
  return;
}


