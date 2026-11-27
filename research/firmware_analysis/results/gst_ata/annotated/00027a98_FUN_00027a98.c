/* 00027a98 FUN_00027a98 */

undefined4 FUN_00027a98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x4f8) = 1;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  FUN_000310d4(param_1,DAT_00027ae4,2,param_4,param_1,param_2);
  FUN_0004dd9c(param_1,DAT_00027aec /* "VOIP AUTH STATE" */,DAT_00027af0,DAT_00027af4,1,DAT_00027ae8 /* "VoIPAuthToneStart" */);
  return 0;
}


