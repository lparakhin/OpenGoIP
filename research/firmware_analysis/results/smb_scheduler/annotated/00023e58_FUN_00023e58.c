/* 00023e58 FUN_00023e58 */

void FUN_00023e58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00023da0(param_1,param_2,param_3,DAT_00023e9c /* "call_back" */);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00023df8(uVar2,1);
  return;
}


