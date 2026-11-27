/* 00035764 FUN_00035764 */

void FUN_00035764(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  FUN_000520dc(0,DAT_000358a4 /* "handle_module_reload" */,DAT_000358a8 /* "gsm.c" */,0x5c0,DAT_000358a0 /* "channel%d SIM not inserted! reload the GSM!" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  *(undefined4 *)(param_1 + 0x99c) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
  FUN_0000afc0(param_1);
  FUN_0001ab70(param_1);
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x988));
  piVar1 = DAT_000358ac;
  *(undefined4 *)(param_1 + 0x98c) = 0;
  uVar2 = DAT_000358bc /* "CFUN0" */;
  if (*piVar1 != 0) {
    uVar2 = DAT_000358b8 /* "+CREG: 0" */;
  }
  FUN_00009da8(param_1,DAT_000358b4 /* "AT+CFUN=0" */,0xffffffff,uVar2,0,DAT_000358b0);
  FUN_0000a390(param_1);
  *(undefined4 *)(param_1 + 0x98c) = 1;
  **(undefined4 **)(param_1 + 0x988) = DAT_000358c0;
  FUN_00055218(*(undefined4 *)(param_1 + 0x988),0xffffffff);
  **(undefined4 **)(param_1 + 0x110) = DAT_000358c4;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  sprintf(acStack_30,DAT_000358cc /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000358c8 /* "GSM_MODULE" */);
  FUN_00054b2c(acStack_30,DAT_000358d0);
  FUN_00055218(*(undefined4 *)(param_1 + 0x148),0xffffffff);
  return;
}


