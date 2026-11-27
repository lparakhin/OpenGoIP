/* 0001027c FUN_0001027c */

void FUN_0001027c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_00010030();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00010090();
    return;
  }
  return;
}


