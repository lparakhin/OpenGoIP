/* 00017010 FUN_00017010 */

undefined4 * FUN_00017010(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x78);
  memset(__s,0,0x78);
  *__s = DAT_00017048;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


