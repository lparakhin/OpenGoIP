/* 0003ed50 FUN_0003ed50 */

void FUN_0003ed50(void)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_00054aa0(DAT_0003ed80 /* "SMS_AUTO_REVEIVE_DISABLE" */);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  *(int *)(DAT_0003ed84 + 0x94) = iVar1;
  return;
}


