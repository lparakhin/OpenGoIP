/* 00016b4c _httpd_unescape */

char * _httpd_unescape(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    pcVar4 = param_1;
    pcVar5 = param_1;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      if (cVar1 == '%') {
        pcVar2 = pcVar4 + 1;
        pcVar3 = pcVar2;
        if (*pcVar2 != '\0') {
          pcVar3 = pcVar4 + 2;
          cVar1 = _httpd_from_hex(*pcVar2);
          *pcVar5 = cVar1 << 4;
        }
        pcVar4 = pcVar3;
        if (*pcVar3 != '\0') {
          pcVar4 = pcVar3 + 1;
          cVar1 = _httpd_from_hex(*pcVar3);
          *pcVar5 = *pcVar5 + cVar1;
        }
      }
      else if (cVar1 == '+') {
        *pcVar5 = ' ';
        pcVar4 = pcVar4 + 1;
      }
      else {
        *pcVar5 = cVar1;
        pcVar4 = pcVar4 + 1;
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar4;
    }
    *pcVar5 = '\0';
    return param_1;
  }
  return DAT_00016c00;
}


