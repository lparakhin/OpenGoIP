/* 0000fa44 FUN_0000fa44 */

undefined4 FUN_0000fa44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0000f79c();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = FUN_0000f7fc();
    return uVar2;
  }
  return 0xffffffff;
}


