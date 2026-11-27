/* 0003283c FUN_0003283c */

int FUN_0003283c(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_00032874 /* "LINE%d_OUT_INTERVAL" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    return iVar1;
  }
  return 0;
}


