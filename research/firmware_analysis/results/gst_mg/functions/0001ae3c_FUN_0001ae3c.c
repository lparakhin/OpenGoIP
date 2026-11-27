/* 0001ae3c FUN_0001ae3c */

undefined4 * FUN_0001ae3c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001ae90,DAT_0001ae94,DAT_0001ae98,DAT_0001ae9c,0xe2);
  }
  else {
    *puVar1 = DAT_0001ae8c;
  }
  return puVar1;
}


