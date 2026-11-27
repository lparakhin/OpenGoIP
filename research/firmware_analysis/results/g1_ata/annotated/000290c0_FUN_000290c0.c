/* 000290c0 FUN_000290c0 */

void FUN_000290c0(int param_1)

{
  undefined4 uVar1;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x144));
  uVar1 = DAT_00029118 /* "AT+GSN" */;
  if (*DAT_00029110 != 0) {
    uVar1 = DAT_00029114 /* "AT+QGSN" */;
  }
  FUN_00009d30(param_1,uVar1,1000);
  if (*(char *)(param_1 + 0x260) != '\0') {
    return;
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  return;
}


