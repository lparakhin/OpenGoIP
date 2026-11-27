/* 000327c0 FUN_000327c0 */

int FUN_000327c0(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_000327f8 /* "LINE%d_SIM_EXP" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    return iVar1;
  }
  return 0;
}


