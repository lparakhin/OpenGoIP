/* 000160ac FUN_000160ac */

undefined4 * FUN_000160ac(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x80);
  memset(__s,0,0x80);
  *__s = DAT_000160e4;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


