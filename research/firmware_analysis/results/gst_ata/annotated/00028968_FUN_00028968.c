/* 00028968 FUN_00028968 */

longlong FUN_00028968(uint param_1)

{
  undefined4 local_18;
  
  FUN_00027f5c(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  local_18 = param_1;
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_000310d4(param_1,DAT_000289e0,2);
    FUN_000267ec(param_1,1);
    FUN_000397fc(param_1,DAT_000289e4 /* "GSMOutCall" */,0);
    local_18 = 1;
    FUN_00027578(param_1,DAT_000289e8 /* "FXO IDLE STATE" */,DAT_000289ec,0x1e);
  }
  return (ulonglong)local_18 << 0x20;
}


