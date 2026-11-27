/* 00020234 FUN_00020234 */

void FUN_00020234(int param_1)

{
  int iVar1;
  char acStack_1c [16];
  
  FUN_00029f0c(param_1,DAT_000202e4,0);
  FUN_00040f18(DAT_000202ec,DAT_000202e8);
  snprintf(acStack_1c,0x10,DAT_000202f0,*(undefined4 *)(param_1 + 0x2a4));
  FUN_00040f18(acStack_1c,DAT_000202f4);
  FUN_0002512c(param_1,DAT_000202f8,2);
  FUN_0002512c(param_1,DAT_000202fc,3);
  iVar1 = *(int *)(param_1 + 0x5c4);
  *(undefined4 *)(iVar1 + 0x1a4) = 0xffffffff;
  FUN_00009f54(iVar1,DAT_00020300,0xffffffff);
  FUN_0003b034(param_1,DAT_00020304,DAT_00020308,0x1e,1,0);
  return;
}


