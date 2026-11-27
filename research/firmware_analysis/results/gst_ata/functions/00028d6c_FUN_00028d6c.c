/* 00028d6c FUN_00028d6c */

void FUN_00028d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000397fc(param_1,DAT_00028e00,0,param_4,param_1,param_2);
  FUN_000310d4(param_1,DAT_00028e04,2);
  FUN_000310d4(param_1,DAT_00028e08,3);
  FUN_000520dc(0,DAT_00028e10,DAT_00028e14,0x294,DAT_00028e0c,*(int *)(param_1 + 0x2ac) + 1);
  *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x1ac) = 0xffffffff;
  FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_00028e18);
  FUN_00027578(param_1,DAT_00028e1c,DAT_00028e20,0x1e,1);
  return;
}


