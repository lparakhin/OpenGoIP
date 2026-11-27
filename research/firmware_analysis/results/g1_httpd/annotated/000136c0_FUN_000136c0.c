/* 000136c0 FUN_000136c0 */

char * FUN_000136c0(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = strncasecmp((char *)(param_1 + 0x2840),DAT_00013704 /* "multipart/form-data" */,0x13);
  pcVar2 = (char *)0x0;
  if ((iVar1 == 0) &&
     (pcVar2 = strstr((char *)(param_1 + 0x2840),DAT_00013708 /* "boundary=" */), pcVar2 != (char *)0x0)) {
    pcVar2 = pcVar2 + 9;
  }
  return pcVar2;
}


