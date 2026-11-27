/* 0001aea0 FUN_0001aea0 */

undefined4 * FUN_0001aea0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001aef4,DAT_0001aef8 /* "%s:%s:%d: System error(%m)\n" */,DAT_0001aefc /* "et263_crypt.c" */,DAT_0001af00 /* "create_parity_exchange_8" */,300);
  }
  else {
    *puVar1 = DAT_0001aef0;
  }
  return puVar1;
}


