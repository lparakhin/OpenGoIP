/* 000100f8 FUN_000100f8 */

void FUN_000100f8(int param_1)

{
  FUN_0000ea1c(param_1,DAT_00010140 /* "304 Not Modified\n" */);
  if (*(code **)(param_1 + DAT_00010144) != (code *)0x0) {
    (**(code **)(param_1 + DAT_00010144))(param_1,0x130);
    return;
  }
  FUN_0000fd8c(param_1,0,0);
  return;
}


