/* 00015568 FUN_00015568 */

undefined4 * FUN_00015568(void)

{
  undefined4 *__s;
  undefined4 uVar1;
  
  __s = (undefined4 *)malloc(0x1010);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x1010);
    uVar1 = FUN_0001fc38(0x1e,__s,DAT_000155c0,DAT_000155bc /* "rtprelay_transmitter_timeout" */);
    *__s = uVar1;
  }
  return __s;
}


