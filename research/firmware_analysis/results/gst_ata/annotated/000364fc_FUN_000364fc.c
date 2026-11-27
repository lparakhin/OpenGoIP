/* 000364fc FUN_000364fc */

void FUN_000364fc(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  
  piVar1 = DAT_000365a0;
  memset(auStack_28,0,0x10);
  FUN_0000b1b4(param_1,DAT_000365a4 /* "AT+VTS" */);
  uVar3 = DAT_000365ac /* "AT+CHUP" */;
  uVar2 = DAT_000365a8 /* "ATH" */;
  uVar4 = DAT_000365a8 /* "ATH" */;
  if (*piVar1 != 0) {
    uVar4 = DAT_000365ac /* "AT+CHUP" */;
  }
  FUN_0000a008(param_1,uVar4);
  FUN_00009d44(param_1,auStack_28,2000);
  uVar4 = uVar2;
  if (*piVar1 != 0) {
    uVar4 = uVar3;
  }
  FUN_0000a4c4(param_1,uVar4,0xffffffff,uVar2,DAT_000365b0);
  FUN_00035ee4(param_1,DAT_000365b4 /* "GSM IDLE STATE" */,DAT_000365b8,0xffffffff);
  return;
}


