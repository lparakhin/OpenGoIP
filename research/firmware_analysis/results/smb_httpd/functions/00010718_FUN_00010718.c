/* 00010718 FUN_00010718 */

void FUN_00010718(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if ((*pcVar3 != '/') || (pcVar2 = pcVar4, pcVar3[1] != '/')) {
      pcVar2 = pcVar4 + 1;
      *pcVar4 = *pcVar3;
    }
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar2;
    cVar1 = *pcVar3;
  }
  *pcVar4 = '\0';
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if (((*pcVar4 == '/') && (pcVar4[1] == '.')) && (pcVar4[2] == '/')) {
      pcVar4 = pcVar4 + 2;
      pcVar2 = pcVar3;
    }
    else {
      pcVar2 = pcVar3 + 1;
      *pcVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    pcVar3 = pcVar2;
    cVar1 = *pcVar4;
  }
  *pcVar3 = '\0';
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *param_1;
    pcVar2 = pcVar4;
    if (((cVar1 == '/') && (param_1[1] == '.')) && ((param_1[2] == '.' && (param_1[3] == '/')))) {
      param_1 = param_1 + 3;
    }
    else {
      if (cVar1 == '/') {
        pcVar2 = pcVar3;
      }
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar1;
      param_1 = param_1 + 1;
    }
    pcVar3 = pcVar4;
    pcVar4 = pcVar2;
    cVar1 = *param_1;
  }
  *pcVar3 = '\0';
  return;
}


