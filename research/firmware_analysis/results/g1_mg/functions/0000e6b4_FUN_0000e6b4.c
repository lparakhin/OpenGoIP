/* 0000e6b4 FUN_0000e6b4 */

undefined4 * FUN_0000e6b4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e718,DAT_0000e710,DAT_0000e714,DAT_0000e708,300);
  }
  else {
    *puVar1 = DAT_0000e70c;
  }
  return puVar1;
}


