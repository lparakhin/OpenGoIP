/* 00015c5c FUN_00015c5c */

void FUN_00015c5c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00015ba4(param_1,param_2,param_3,DAT_00015ca0 /* "call_back" */);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00015bfc(uVar2,1);
  return;
}


