/* 0000e2c4 FUN_0000e2c4 */

undefined4 * FUN_0000e2c4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e328,DAT_0000e320,DAT_0000e324,DAT_0000e318,0x4e);
  }
  else {
    *puVar1 = DAT_0000e31c;
  }
  return puVar1;
}


