/* 0000e2c4 FUN_0000e2c4 */

undefined4 * FUN_0000e2c4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e328,DAT_0000e320 /* "%s:%s:%d: System error(%m)\n" */,DAT_0000e324 /* "et263_crypt.c" */,DAT_0000e318 /* "create_convert_16" */,0x4e);
  }
  else {
    *puVar1 = DAT_0000e31c;
  }
  return puVar1;
}


