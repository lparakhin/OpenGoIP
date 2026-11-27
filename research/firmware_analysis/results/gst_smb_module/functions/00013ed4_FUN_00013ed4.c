/* 00013ed4 FUN_00013ed4 */

void FUN_00013ed4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_11c [256];
  undefined4 *local_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_1c = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_11c,0xff,param_1,local_1c);
  FUN_00013e48(acStack_11c);
  return;
}


