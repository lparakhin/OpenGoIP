/* 0002545c FUN_0002545c */

int FUN_0002545c(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_00025494 /* "L%d_DISABLE_OUT" */,*(int *)(param_1 + 0x2a4) + 1);
  iVar1 = 0;
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
  }
  *(int *)(param_1 + 0x830) = iVar1;
  return iVar1;
}


