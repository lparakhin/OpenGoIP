/* 00013dc0 FUN_00013dc0 */

undefined4 FUN_00013dc0(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00040e80(DAT_00013e14 /* "SMS_MODE" */);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00013e18 /* "RELAY" */);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(__s1,DAT_00013e1c /* "DIAL" */);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


