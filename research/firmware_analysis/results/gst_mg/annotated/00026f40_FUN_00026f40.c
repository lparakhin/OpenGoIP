/* 00026f40 FUN_00026f40 */

undefined4 FUN_00026f40(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  
  __s = (undefined4 *)FUN_00026b80(param_1[2]);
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
    if (param_1[3] == 0) {
      param_1[3] = (int)__s;
      param_1[2] = (int)__s;
    }
    else {
      *(undefined4 **)(param_1[3] + 0xc) = __s;
      param_1[3] = (int)__s;
    }
  }
  __s[2] = param_3;
  return 0;
}


