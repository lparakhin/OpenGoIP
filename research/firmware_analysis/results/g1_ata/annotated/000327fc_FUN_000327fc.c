/* 000327fc FUN_000327fc */

int FUN_000327fc(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_00032838 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(param_1 + 0x2a4) + 1);
  iVar1 = 0;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
  }
  return iVar1;
}


