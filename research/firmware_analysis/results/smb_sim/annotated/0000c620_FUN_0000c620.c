/* 0000c620 FUN_0000c620 */

void FUN_0000c620(void)

{
  char *__nptr;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  __nptr = (char *)FUN_00015588(DAT_0000c650 /* "PWD_LED" */);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  *DAT_0000c654 = iVar1;
                    /* WARNING: Could not recover jumptable at 0x0000c64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


