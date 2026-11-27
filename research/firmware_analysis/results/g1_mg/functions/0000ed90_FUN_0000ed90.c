/* 0000ed90 FUN_0000ed90 */

undefined4 * FUN_0000ed90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = DAT_0000edc8;
  }
  return puVar1;
}


