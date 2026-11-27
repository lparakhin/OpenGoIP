/* 0000e418 FUN_0000e418 */

undefined4 * FUN_0000e418(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e47c,DAT_0000e474 /* "%s:%s:%d: System error(%m)\n" */,DAT_0000e478 /* "et263_crypt.c" */,DAT_0000e46c /* "create_convert_8" */,0x98);
  }
  else {
    *puVar1 = DAT_0000e470;
  }
  return puVar1;
}


