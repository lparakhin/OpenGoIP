/* 0002c9d4 FUN_0002c9d4 */

undefined4 FUN_0002c9d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0002c524();
  puVar1 = *(undefined4 **)(DAT_0002ca28 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(DAT_0002ca28 + 4) = puVar1[4];
  }
  *puVar1 = param_1;
  puVar1[3] = param_2;
  FUN_0002c620();
  return 0;
}


