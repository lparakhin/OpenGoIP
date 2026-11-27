/* 00025bcc FUN_00025bcc */

int FUN_00025bcc(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_00025c04 /* "L%d_GSM_FW_MODE" */,param_1 + 1);
  iVar1 = 0;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
  }
  return iVar1;
}


