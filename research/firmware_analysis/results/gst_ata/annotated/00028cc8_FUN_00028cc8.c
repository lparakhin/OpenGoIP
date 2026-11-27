/* 00028cc8 FUN_00028cc8 */

void FUN_00028cc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00016cfc(param_1,DAT_00028d20 /* "GSM drop" */,DAT_00028d1c,param_4,param_1,param_2);
  if (*(int *)(param_1 + 0x5f0) == 0) {
    FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_00028d24 /* "AT+CEER" */,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5f0) = 1;
  FUN_00027578(param_1,DAT_00028d28 /* "WAITING PSTN ANSWER STATE" */,DAT_00028d2c,4,1);
  return;
}


