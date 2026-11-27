/* 000100cc FUN_000100cc */

void FUN_000100cc(int param_1)

{
  FUN_0000e9f0(param_1,DAT_00010114 /* "304 Not Modified\n" */);
  if (*(code **)(param_1 + DAT_00010118) != (code *)0x0) {
    (**(code **)(param_1 + DAT_00010118))(param_1,0x130);
    return;
  }
  FUN_0000fd60(param_1,0,0);
  return;
}


