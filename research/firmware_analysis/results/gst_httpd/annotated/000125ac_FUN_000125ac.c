/* 000125ac FUN_000125ac */

char * FUN_000125ac(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = strncasecmp((char *)(param_1 + 0x2840),DAT_000125ec /* "multipart/form-data" */,0x13);
  if (iVar1 == 0) {
    pcVar2 = strstr((char *)(param_1 + 0x2840),DAT_000125f0 /* "boundary=" */);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = pcVar2 + 9;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


