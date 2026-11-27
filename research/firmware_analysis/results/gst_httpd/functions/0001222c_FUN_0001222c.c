/* 0001222c FUN_0001222c */

void FUN_0001222c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  
  iVar1 = DAT_00012288;
  if (0x4ff < param_3) {
    return;
  }
  param_3 = param_3 * DAT_00012284;
  __s = (char *)(param_3 + DAT_00012288);
  snprintf(__s,0x20,DAT_0001228c,param_1,param_4);
  snprintf((char *)(iVar1 + param_3 + 0x20),0x400,DAT_0001228c,param_2);
  __s[0x420] = '\x01';
  __s[0x421] = '\0';
  __s[0x422] = '\0';
  __s[0x423] = '\0';
  return;
}


