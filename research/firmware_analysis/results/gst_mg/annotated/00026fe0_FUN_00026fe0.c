/* 00026fe0 FUN_00026fe0 */

undefined4 FUN_00026fe0(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *__s;
  size_t sVar1;
  size_t sVar2;
  char *__s_00;
  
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
  __s_00 = (char *)__s[2];
  if (__s_00 == (char *)0x0) {
    sVar2 = strlen(param_3);
  }
  else {
    sVar1 = strlen(__s_00);
    sVar2 = strlen(param_3);
    if (sVar2 <= sVar1) goto LAB_0002702c;
  }
  __s_00 = (char *)FUN_0002d9a4(param_1 + 1,sVar2 + 1);
  if (__s_00 == (char *)0x0) {
    return 0xffffffff;
  }
  __s[2] = __s_00;
LAB_0002702c:
  strcpy(__s_00,param_3);
  return 0;
}


