/* 000390c4 fw_flg */

ulong fw_flg(int param_1)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  
  uVar2 = 1;
  __s = (char *)get_syscfg(DAT_00039110 /* LN%d_GFW */,param_1 + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar2 = strtoul(__s,(char **)0x0,0);
  }
  return uVar2;
}


