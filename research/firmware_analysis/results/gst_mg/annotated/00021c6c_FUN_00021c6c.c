/* 00021c6c FUN_00021c6c */

undefined4 * FUN_00021c6c(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_00021ca4;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


