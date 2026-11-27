/* 0000fbcc FUN_0000fbcc */

void FUN_0000fbcc(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar4 = param_1;
  pcVar5 = param_1;
  while( true ) {
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '\0') break;
    pcVar4 = pcVar3;
    if ((cVar1 != '/') || (*pcVar3 != '/')) {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    }
  }
  *pcVar5 = '\0';
  pcVar4 = param_1;
  pcVar5 = param_1;
  while (pcVar3 = pcVar5, cVar1 = *pcVar3, cVar1 != '\0') {
    if (((cVar1 != '/') || (pcVar3[1] != '.')) || (pcVar5 = pcVar3 + 2, pcVar3[2] != '/')) {
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar3 + 1;
    }
  }
  *pcVar4 = '\0';
  pcVar4 = param_1;
  pcVar5 = param_1;
  while (pcVar6 = pcVar5, pcVar3 = pcVar4, cVar1 = *pcVar3, cVar1 != '\0') {
    pcVar2 = param_1;
    if (((cVar1 != '/') || (pcVar2 = pcVar6, pcVar3[1] != '.')) ||
       ((pcVar3[2] != '.' || (pcVar4 = pcVar3 + 3, pcVar5 = param_1, pcVar3[3] != '/')))) {
      *pcVar6 = cVar1;
      param_1 = pcVar2;
      pcVar4 = pcVar3 + 1;
      pcVar5 = pcVar6 + 1;
    }
  }
  *pcVar6 = '\0';
  return;
}


