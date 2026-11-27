/* 00033040 FUN_00033040 */

int FUN_00033040(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_00033078 /* "M%d_DOWN" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    return iVar1;
  }
  return 0;
}


