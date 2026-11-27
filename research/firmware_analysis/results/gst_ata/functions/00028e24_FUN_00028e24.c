/* 00028e24 FUN_00028e24 */

void FUN_00028e24(int param_1)

{
  char acStack_20 [20];
  
  FUN_000397fc(param_1,DAT_00028ef0,0);
  FUN_00054b2c(DAT_00028ef8,DAT_00028ef4);
  snprintf(acStack_20,0x10,DAT_00028efc,*(undefined4 *)(param_1 + 0x2ac));
  FUN_00054b2c(acStack_20,DAT_00028f00);
  FUN_000310d4(param_1,DAT_00028f04,2);
  FUN_000310d4(param_1,DAT_00028f08,3);
  FUN_000520dc(0,DAT_00028f10,DAT_00028f14,0x284,DAT_00028f0c,*(int *)(param_1 + 0x2ac) + 1);
  *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x1ac) = 0xffffffff;
  FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_00028f18);
  FUN_00027578(param_1,DAT_00028f1c,DAT_00028f20,0x1e,1);
  return;
}


