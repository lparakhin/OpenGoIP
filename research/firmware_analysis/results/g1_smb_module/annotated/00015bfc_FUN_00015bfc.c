/* 00015bfc FUN_00015bfc */

void FUN_00015bfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_000159b0();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00015a10();
    return;
  }
  return;
}


