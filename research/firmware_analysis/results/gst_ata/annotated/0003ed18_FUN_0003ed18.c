/* 0003ed18 FUN_0003ed18 */

void FUN_0003ed18(void)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_00054aa0(DAT_0003ed48 /* "TESTING_MODE" */);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  *(int *)(DAT_0003ed4c + 0x90) = iVar1;
  return;
}


