/* 00009c44 FUN_00009c44 */

undefined4 * FUN_00009c44(char *param_1,int param_2,char *param_3,int param_4,size_t param_5)

{
  undefined4 *__s;
  void *__s_00;
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_4;
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    FUN_000521e4(0,DAT_00009d08 /* "cmd_create" */,DAT_00009d0c /* "atcmd.c" */,0x47,iVar2);
  }
  else {
    memset(__s,0,0x20);
    if ((int)param_5 < 1) {
      pcVar1 = strdup(param_1);
      *__s = pcVar1;
    }
    else {
      __s[4] = param_5;
      __s_00 = malloc(param_5 + 1);
      *__s = __s_00;
      memset(__s_00,0,param_5 + 1);
      memcpy(__s_00,param_1,param_5);
    }
    if (param_3 != (char *)0x0) {
      pcVar1 = strdup(param_3);
      __s[2] = pcVar1;
    }
    if (param_4 != 0) {
      *(char *)(__s + 3) = (char)param_4;
    }
    if (param_2 < 1) {
      param_2 = 500;
    }
    __s[1] = param_2;
  }
  return __s;
}


