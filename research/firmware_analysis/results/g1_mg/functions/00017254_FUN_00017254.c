/* 00017254 FUN_00017254 */

undefined4 * FUN_00017254(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 1) = param_1;
    *puVar1 = DAT_000172a0;
  }
  return puVar1;
}


