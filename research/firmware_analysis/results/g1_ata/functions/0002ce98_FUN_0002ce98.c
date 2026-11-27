/* 0002ce98 FUN_0002ce98 */

void FUN_0002ce98(int param_1)

{
  char *__format;
  char acStack_54 [32];
  char acStack_34 [32];
  
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  __format = DAT_0002cf14;
  sprintf(acStack_34,DAT_0002cf14,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002cf18);
  FUN_00040f18(acStack_34,DAT_0002cf1c);
  sprintf(acStack_54,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002cf20);
  FUN_00040f18(acStack_54,DAT_0002cf24);
  return;
}


