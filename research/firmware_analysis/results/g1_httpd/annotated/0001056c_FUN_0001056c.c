/* 0001056c FUN_0001056c */

undefined4 FUN_0001056c(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_000105b8 /* "%s/%s" */,*(undefined4 *)(param_2 + 0x14),param_3);
  FUN_00010390(param_1,acStack_40c);
  return 0;
}


