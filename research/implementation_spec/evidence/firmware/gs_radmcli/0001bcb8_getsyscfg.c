/* 0001bcb8 getsyscfg */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *local_1c;
  
  memset(DAT_0001bd98,0,0x200);
  iVar1 = snprintf(DAT_0001bd98,0x22,DAT_0001bd9c /* ?%s */,param_1);
  iVar1 = FUN_0001baf4(DAT_0001bd98,iVar1);
  if (iVar1 < 0) {
    local_1c = getenv(param_1);
  }
  else {
    iVar1 = FUN_0001bbfc(DAT_0001bd98,0x1ff);
    if (iVar1 < 0) {
      local_1c = (char *)0x0;
    }
    else if (*DAT_0001bd98 == '>') {
      DAT_0001bd98[iVar1] = '\0';
      local_1c = DAT_0001bda0;
    }
    else {
      local_1c = (char *)0x0;
    }
  }
  return local_1c;
}


