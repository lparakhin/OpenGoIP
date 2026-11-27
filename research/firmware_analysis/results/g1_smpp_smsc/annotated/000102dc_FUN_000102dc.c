/* 000102dc FUN_000102dc */

void FUN_000102dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00010224(param_1,param_2,param_3,DAT_00010320 /* "call_back" */);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_0001027c(uVar2,1);
  return;
}


