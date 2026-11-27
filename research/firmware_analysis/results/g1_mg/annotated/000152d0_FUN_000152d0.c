/* 000152d0 FUN_000152d0 */

undefined4 * FUN_000152d0(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_00015308;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


