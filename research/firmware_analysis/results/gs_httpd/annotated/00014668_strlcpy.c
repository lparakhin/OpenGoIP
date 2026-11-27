/* 00014668 strlcpy */

char * strlcpy(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar3 = param_2;
  pcVar2 = param_2;
  iVar4 = param_3;
  pcVar5 = param_1;
  if (param_3 != 0) {
    do {
      iVar4 = iVar4 + -1;
      pcVar2 = pcVar3;
      pcVar5 = param_1;
      if (iVar4 == 0) break;
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar5 = param_1 + 1;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
  }
  if (iVar4 == 0) {
    pcVar3 = pcVar2;
    if (param_3 != 0) {
      *pcVar5 = '\0';
    }
    do {
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar2;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}


