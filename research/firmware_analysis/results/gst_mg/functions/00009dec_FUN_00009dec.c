/* 00009dec FUN_00009dec */

undefined4 * FUN_00009dec(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x4c);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x4c);
    FUN_00025f7c(__s + 3);
    *__s = DAT_00009e24;
  }
  return __s;
}


