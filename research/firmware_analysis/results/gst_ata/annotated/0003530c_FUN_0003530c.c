/* 0003530c FUN_0003530c */

void FUN_0003530c(int param_1)

{
  undefined4 uVar1;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x144));
  uVar1 = DAT_0003539c /* "AT+ZMEID" */;
  if ((*DAT_00035398 == 0) && (uVar1 = DAT_000353a4 /* "AT+GSN" */, *DAT_000353a0 != 0)) {
    uVar1 = DAT_000353a8 /* "AT+QGSN" */;
  }
  FUN_00009d44(param_1,uVar1,0xffffffff);
  if (*DAT_000353ac != 0) {
    FUN_00009d44(param_1,DAT_000353b0 /* "AT+EGMR=0,8" */,0xffffffff);
  }
  if (*(char *)(param_1 + 0x270) != '\0') {
    return;
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  return;
}


