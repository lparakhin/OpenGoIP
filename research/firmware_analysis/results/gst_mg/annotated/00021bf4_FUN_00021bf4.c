/* 00021bf4 FUN_00021bf4 */

undefined4 * FUN_00021bf4(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x78);
  memset(__s,0,0x78);
  *__s = DAT_00021c2c;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


