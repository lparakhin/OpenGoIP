/* 0001fc90 FUN_0001fc90 */

undefined4 FUN_0001fc90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0001f920();
  puVar1 = (undefined4 *)*DAT_0001fcf0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *DAT_0001fcf0 = puVar1[4];
  }
  *puVar1 = param_1;
  puVar1[3] = param_2;
  FUN_0001f9e0(puVar1);
  return 0;
}


