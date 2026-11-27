/* 0000e740 FUN_0000e740 */

void FUN_0000e740(int param_1)

{
  char acStack_1c [16];
  
  FUN_0000e730(DAT_0000e7e0 /* "1000" */);
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  if ((((*(int *)(*(int *)(param_1 + 0x5c4) + 0x1a4) == 1) &&
       ((*(int *)(param_1 + 0x294) == 0 || (*(int *)(*(int *)(param_1 + 0x294) + 0x18) != 0)))) &&
      ((*(int *)(param_1 + 0x298) == 0 || (*(int *)(*(int *)(param_1 + 0x298) + 0x10) != 0)))) &&
     ((*(int *)(param_1 + 0x818) == 0 && (*(int *)(param_1 + 0x838) == 0)))) {
    snprintf(acStack_1c,0x10,DAT_0000e7e4 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
    FUN_00040f18(acStack_1c,DAT_0000e7e8 /* "LOGIN" */);
  }
  return;
}


