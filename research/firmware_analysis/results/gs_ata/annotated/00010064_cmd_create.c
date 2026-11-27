/* 00010064 cmd_create */

undefined4 * cmd_create(char *param_1,int param_2,char *param_3,char param_4,size_t param_5)

{
  undefined4 *__s;
  void *__s_00;
  char *pcVar1;
  
  __s = (undefined4 *)malloc(0x18);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_00010144 /* cmd_create */,DAT_00010148 /* atcmd.c */,0x4b,DAT_00010140 /* SYS ERROR: %m */);
  }
  else {
    memset(__s,0,0x18);
    if ((int)param_5 < 1) {
      pcVar1 = strdup(param_1);
      *__s = pcVar1;
    }
    else {
      __s[4] = param_5;
      __s_00 = malloc(param_5 + 1);
      *__s = __s_00;
      memset(__s_00,0,param_5 + 1);
      memcpy((void *)*__s,param_1,param_5);
    }
    if (param_3 != (char *)0x0) {
      pcVar1 = strdup(param_3);
      __s[2] = pcVar1;
    }
    if (param_4 != '\0') {
      *(char *)(__s + 3) = param_4;
    }
    if (param_2 < 1) {
      param_2 = 1000;
    }
    __s[1] = param_2;
  }
  return __s;
}


