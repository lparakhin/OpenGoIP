/* 0000fb08 FUN_0000fb08 */

undefined4 * FUN_0000fb08(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *__s;
  
  __s = (undefined4 *)0x0;
  if (param_1 == 2) {
    iVar1 = socket(2,param_2,param_3);
    __s = (undefined4 *)0x0;
    if ((-1 < iVar1) && (__s = (undefined4 *)malloc(0x504), __s != (undefined4 *)0x0)) {
      memset(__s,0,0x504);
      __s[6] = 0x14;
      __s[4] = 0xffffffff;
      *__s = 2;
      __s[1] = param_2;
      __s[2] = param_3;
      __s[3] = iVar1;
      __s[0x15] = 0x50;
      FUN_0000f91c(__s + 0xc);
    }
  }
  return __s;
}


