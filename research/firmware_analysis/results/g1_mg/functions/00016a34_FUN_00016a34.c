/* 00016a34 FUN_00016a34 */

undefined4 * FUN_00016a34(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = DAT_00016a80;
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *param_1 = *puVar2;
  *puVar2 = 0;
  FUN_00017ca0(puVar2[9],puVar2,uVar1);
  FUN_00017ca0(puVar2[0x118],puVar2,DAT_00016a84);
  return puVar2;
}


