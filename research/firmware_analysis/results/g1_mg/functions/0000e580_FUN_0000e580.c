/* 0000e580 FUN_0000e580 */

undefined4 * FUN_0000e580(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e5e4,DAT_0000e5dc,DAT_0000e5e0,DAT_0000e5d4,0xe2);
  }
  else {
    *puVar1 = DAT_0000e5d8;
  }
  return puVar1;
}


