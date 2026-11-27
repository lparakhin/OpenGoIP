/* 0001018c FUN_0001018c */

void FUN_0001018c(int param_1)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_00010228,param_1 + 0x1440);
  FUN_0000f94c(param_1,DAT_0001022c,acStack_40c);
  FUN_0000e9f0(param_1,DAT_00010230);
  if (*(code **)(param_1 + DAT_00010234) == (code *)0x0) {
    FUN_0000fd60(param_1,0,0);
    FUN_00010590(param_1,DAT_00010238);
    FUN_00010590(param_1,DAT_0001023c);
    FUN_00010590(param_1,DAT_00010240);
  }
  else {
    (**(code **)(param_1 + DAT_00010234))(param_1,0x194);
  }
  return;
}


