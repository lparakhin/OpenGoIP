/* 00026dc4 FUN_00026dc4 */

undefined4 FUN_00026dc4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__s;
  int extraout_r3;
  int iVar1;
  
  __s = (undefined4 *)FUN_00026b80(param_1[2]);
  iVar1 = extraout_r3;
  if (__s == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __s = (undefined4 *)param_1[4];
    if (__s == (undefined4 *)0x0) {
      __s = (undefined4 *)FUN_0002d9a4(param_1 + 1,0x10);
      memset(__s,0,0x10);
      if (__s == (undefined4 *)0x0) {
        return 0xffffffff;
      }
    }
    else {
      param_1[4] = __s[3];
      __s[3] = 0;
    }
    *__s = param_2;
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      param_1[3] = (int)__s;
      param_1[2] = (int)__s;
    }
    else {
      *(undefined4 **)(iVar1 + 0xc) = __s;
      param_1[3] = (int)__s;
    }
  }
  if (__s[1] == 0) {
    __s[2] = param_3;
    return 0;
  }
  FUN_0002d734(__s[1],__s[2],param_3,iVar1,param_4);
  return 0;
}


