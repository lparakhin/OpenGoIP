/* 00013e20 FUN_00013e20 */

int FUN_00013e20(void)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_00040e80(DAT_00013e54 /* "SMS_DIAL_ENABLE" */);
  iVar1 = 0;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
  }
  return iVar1;
}


