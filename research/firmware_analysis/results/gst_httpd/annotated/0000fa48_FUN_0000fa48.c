/* 0000fa48 FUN_0000fa48 */

undefined4 FUN_0000fa48(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_410 [1028];
  
  snprintf(acStack_410,0x400,DAT_0000fa94 /* "%s/%s" */,*(undefined4 *)(param_2 + 0x14),param_3);
  FUN_0000f884(param_1,acStack_410);
  return 0;
}


