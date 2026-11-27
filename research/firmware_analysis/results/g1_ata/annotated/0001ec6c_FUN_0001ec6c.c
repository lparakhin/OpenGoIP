/* 0001ec6c FUN_0001ec6c */

void FUN_0001ec6c(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x5c4) + 0x1a4) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x5c0) != 0) {
    return;
  }
  FUN_00009f54(*(int *)(param_1 + 0x5c4),DAT_0001eca4 /* "AT+CEER" */,0xffffffff);
  *(undefined4 *)(param_1 + 0x5c0) = 1;
  return;
}


