/* 0000f5cc FUN_0000f5cc */

void FUN_0000f5cc(int param_1)

{
  FUN_0000e038(param_1,DAT_0000f610 /* "304 Not Modified\n" */);
  if (*(code **)(param_1 + DAT_0000f614) != (code *)0x0) {
    (**(code **)(param_1 + DAT_0000f614))(param_1,0x130);
    return;
  }
  FUN_0000f270(param_1,0,0);
  return;
}


