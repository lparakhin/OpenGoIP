/* 000177c0 _httpd_sanitiseUrl */

void _httpd_sanitiseUrl(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if ((*pcVar4 != '/') || (pcVar4[1] != '/')) {
      *pcVar2 = *pcVar4;
      pcVar2 = pcVar2 + 1;
    }
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  *pcVar2 = '\0';
  cVar1 = *param_1;
  pcVar2 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *pcVar4;
    if (((cVar1 == '/') && (pcVar4[1] == '.')) && (pcVar4[2] == '/')) {
      pcVar4 = pcVar4 + 2;
      pcVar3 = pcVar2;
    }
    else {
      pcVar4 = pcVar4 + 1;
      pcVar3 = pcVar2 + 1;
      *pcVar2 = cVar1;
    }
    pcVar2 = pcVar3;
    cVar1 = *pcVar4;
  }
  *pcVar2 = '\0';
  cVar1 = *param_1;
  pcVar2 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *param_1;
    pcVar3 = pcVar4;
    if (((cVar1 == '/') && (param_1[1] == '.')) && ((param_1[2] == '.' && (param_1[3] == '/')))) {
      param_1 = param_1 + 3;
    }
    else {
      if (cVar1 == '/') {
        pcVar3 = pcVar2;
      }
      param_1 = param_1 + 1;
      pcVar4 = pcVar2 + 1;
      *pcVar2 = cVar1;
    }
    pcVar2 = pcVar4;
    pcVar4 = pcVar3;
    cVar1 = *param_1;
  }
  *pcVar2 = '\0';
  return;
}


