/* 00024398 get_digit_map */

void get_digit_map(char *param_1,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)getsyscfg(DAT_00024408 /* DF_DIAL_PLAN */);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    snprintf(param_1,0x2000,DAT_0002440c /* %s%s%s */,DAT_00024410,__s,param_2);
    return;
  }
  snprintf(param_1,0x2000,DAT_00024414 /* %s%s */,DAT_00024410,param_2);
  return;
}


