/* 000145c8 FUN_000145c8 */

undefined4 FUN_000145c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00014320();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = FUN_00014380();
    return uVar2;
  }
  return 0xffffffff;
}


