/* 0000f05c FUN_0000f05c */

char * FUN_0000f05c(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  pcVar5 = param_1;
  pcVar1 = param_1;
  pcVar3 = DAT_0000f0f8;
  if (param_1 != (char *)0x0) {
    while( true ) {
      cVar2 = *pcVar4;
      if (cVar2 == '\0') break;
      if (cVar2 == '%') {
        pcVar3 = pcVar4 + 1;
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000f02c();
          pcVar3 = pcVar4 + 2;
          *pcVar1 = cVar2 << 4;
        }
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000f02c();
          pcVar3 = pcVar3 + 1;
          cVar2 = cVar2 + *pcVar1;
LAB_0000f0d4:
          *pcVar1 = cVar2;
        }
      }
      else {
        pcVar3 = pcVar4 + 1;
        if (cVar2 != '+') goto LAB_0000f0d4;
        *pcVar1 = ' ';
      }
      pcVar4 = pcVar3;
      pcVar5 = pcVar5 + 1;
      pcVar1 = pcVar1 + 1;
    }
    *pcVar5 = '\0';
    pcVar3 = param_1;
  }
  return pcVar3;
}


