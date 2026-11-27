/* 0002de78 FUN_0002de78 */

void FUN_0002de78(int param_1)

{
  FUN_00016cfc(param_1,DAT_0002debc /* "GSM drop" */,DAT_0002dec0);
  FUN_0002dd10(param_1);
  if (*(int *)(param_1 + 0x5f0) == 0) {
    FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_0002dec4 /* "AT+CEER" */,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5f0) = 1;
  return;
}


