/* 0002c75c FUN_0002c75c */

void FUN_0002c75c(void)

{
  char *__nptr;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  __nptr = (char *)FUN_00040e80(DAT_0002c78c /* "SMS_AUTO_REVEIVE_DISABLE" */);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  *DAT_0002c790 = iVar1;
                    /* WARNING: Could not recover jumptable at 0x0002c788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


