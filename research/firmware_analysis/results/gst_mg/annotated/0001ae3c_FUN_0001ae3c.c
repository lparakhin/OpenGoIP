/* 0001ae3c FUN_0001ae3c */

undefined4 * FUN_0001ae3c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001ae90,DAT_0001ae94 /* "%s:%s:%d: System error(%m)\n" */,DAT_0001ae98 /* "et263_crypt.c" */,DAT_0001ae9c /* "create_parity_exchange_16" */,0xe2);
  }
  else {
    *puVar1 = DAT_0001ae8c;
  }
  return puVar1;
}


