/* 0001add8 FUN_0001add8 */

undefined4 * FUN_0001add8(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001ae2c,DAT_0001ae30 /* "%s:%s:%d: System error(%m)\n" */,DAT_0001ae34 /* "et263_crypt.c" */,DAT_0001ae38 /* "create_convert_8" */,0x98);
  }
  else {
    *puVar1 = DAT_0001ae28;
  }
  return puVar1;
}


