/* 0000b05c FUN_0000b05c */

undefined4 FUN_0000b05c(int param_1)

{
  size_t sVar1;
  char acStack_8c [128];
  
  sprintf(acStack_8c,DAT_0000b0a0 /* "open %d" */,*(undefined4 *)(param_1 + 0x9c));
  sVar1 = strlen(acStack_8c);
  FUN_0000afac(param_1,acStack_8c,sVar1);
  return 0;
}


