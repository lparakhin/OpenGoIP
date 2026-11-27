/* 00031390 FUN_00031390 */

void FUN_00031390(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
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
  iVar1 = FUN_00054aa0(acStack_11c);
  if (iVar1 == 0) {
    FUN_00054aa0(acStack_11c);
  }
  return;
}


