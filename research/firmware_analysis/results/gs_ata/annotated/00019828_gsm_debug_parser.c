/* 00019828 gsm_debug_parser */

void gsm_debug_parser(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  
  pcVar1 = strchr(param_1,0x2c);
  if (pcVar1 == (char *)0x0) {
    atoi(param_1);
  }
  else {
    do {
      __s = pcVar1 + 1;
      *pcVar1 = '\0';
      atoi(param_1);
      gsm_debug_set();
      pcVar1 = strchr(__s,0x2c);
      param_1 = __s;
    } while (pcVar1 != (char *)0x0);
    iVar2 = atoi(__s);
    if (iVar2 == 0) {
      return;
    }
  }
  gsm_debug_set();
  return;
}


