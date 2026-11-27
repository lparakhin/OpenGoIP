/* 00015294 FUN_00015294 */

undefined4 * FUN_00015294(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_000152cc;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


