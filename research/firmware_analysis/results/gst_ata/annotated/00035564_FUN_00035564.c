/* 00035564 FUN_00035564 */

void FUN_00035564(undefined4 param_1)

{
  char *__s1;
  
  if (*DAT_000355f8 != 0) {
    return;
  }
  __s1 = (char *)FUN_00054aa0(DAT_000355fc /* "SMS_DELIVER" */);
  if (__s1 != (char *)0x0) {
    strcmp(__s1,DAT_00035600);
  }
  FUN_00009d44(param_1);
  return;
}


