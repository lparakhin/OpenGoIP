/* 000188b0 FUN_000188b0 */

undefined4 FUN_000188b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(4);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
  }
  *puVar1 = param_2;
  return 0;
}


