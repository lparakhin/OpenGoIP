/* 00029134 FUN_00029134 */

void FUN_00029134(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00027f5c(param_1 + 0x114);
  if (*(int *)(param_1 + 0x6c4) != 0) {
    FUN_00028f24(param_1);
    return;
  }
  FUN_000267ec(param_1,1);
  FUN_000397fc(param_1,DAT_000291a0 /* "GSMReject" */,0);
  FUN_00027578(param_1,DAT_000291a4 /* "REJECT GSM INCOMING STATE" */,DAT_000291a8,DAT_000291ac,1,param_2,param_3);
  return;
}


