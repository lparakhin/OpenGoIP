/* 00010540 FUN_00010540 */

undefined4 FUN_00010540(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_0001058c /* "%s/%s" */,*(undefined4 *)(param_2 + 0x14),param_3);
  FUN_00010364(param_1,acStack_40c);
  return 0;
}


