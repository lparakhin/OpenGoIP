/* 0000e580 FUN_0000e580 */

undefined4 * FUN_0000e580(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e5e4,DAT_0000e5dc /* "%s:%s:%d: System error(%m)\n" */,DAT_0000e5e0 /* "et263_crypt.c" */,DAT_0000e5d4 /* "create_parity_exchange_16" */,0xe2);
  }
  else {
    *puVar1 = DAT_0000e5d8;
  }
  return puVar1;
}


