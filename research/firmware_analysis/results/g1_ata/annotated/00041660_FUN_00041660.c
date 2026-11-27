/* 00041660 FUN_00041660 */

void FUN_00041660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_000415a8(param_1,param_2,param_3,DAT_000416a4 /* "call_back" */);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00041600(uVar2,1);
  return;
}


