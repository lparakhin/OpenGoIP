/* 0001ad74 FUN_0001ad74 */

undefined4 * FUN_0001ad74(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001adc8,DAT_0001adcc /* "%s:%s:%d: System error(%m)\n" */,DAT_0001add0 /* "et263_crypt.c" */,DAT_0001add4 /* "create_convert_16" */,0x4e);
  }
  else {
    *puVar1 = DAT_0001adc4;
  }
  return puVar1;
}


