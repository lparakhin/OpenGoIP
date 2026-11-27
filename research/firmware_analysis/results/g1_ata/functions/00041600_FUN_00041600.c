/* 00041600 FUN_00041600 */

void FUN_00041600(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0004137c();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_000413dc();
    return;
  }
  return;
}


