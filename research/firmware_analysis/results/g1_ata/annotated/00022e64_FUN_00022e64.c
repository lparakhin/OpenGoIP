/* 00022e64 FUN_00022e64 */

void FUN_00022e64(int param_1)

{
  FUN_0001ffc8();
  if (*(int *)(param_1 + 0x5c0) == 0) {
    FUN_00009f54(*(undefined4 *)(param_1 + 0x5c4),DAT_00022e94 /* "AT+CEER" */,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5c0) = 1;
  return;
}


