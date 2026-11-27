/* 0000fafc FUN_0000fafc */

char * FUN_0000fafc(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    pcVar1 = param_1;
    pcVar4 = param_1;
    while (cVar2 != '\0') {
      cVar2 = *pcVar1;
      if (cVar2 == '%') {
        pcVar3 = pcVar1 + 1;
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000fac8();
          *pcVar4 = cVar2 << 4;
          pcVar3 = pcVar1 + 2;
        }
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000fac8();
          *pcVar4 = *pcVar4 + cVar2;
          pcVar3 = pcVar3 + 1;
        }
      }
      else {
        pcVar3 = pcVar1 + 1;
        if (cVar2 == '+') {
          *pcVar4 = ' ';
        }
        else {
          *pcVar4 = cVar2;
        }
      }
      pcVar4 = pcVar4 + 1;
      pcVar1 = pcVar3;
      cVar2 = *pcVar3;
    }
    *pcVar4 = '\0';
    return param_1;
  }
  return DAT_0000fbb8;
}


