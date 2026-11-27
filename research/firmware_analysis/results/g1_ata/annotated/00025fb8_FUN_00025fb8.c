/* 00025fb8 FUN_00025fb8 */

void FUN_00025fb8(undefined4 param_1)

{
  undefined4 uVar1;
  char acStack_4c [32];
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_00026004 /* "LINE%d_RCT" */,param_1);
  uVar1 = FUN_00040e80(DAT_00026008 /* "@time" */);
  sprintf(acStack_4c,DAT_0002600c,uVar1);
  FUN_00040f18(acStack_2c,acStack_4c);
  return;
}


