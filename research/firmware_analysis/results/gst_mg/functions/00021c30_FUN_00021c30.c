/* 00021c30 FUN_00021c30 */

undefined4 * FUN_00021c30(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x480);
  memset(__s,0,0x480);
  *__s = DAT_00021c68;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


