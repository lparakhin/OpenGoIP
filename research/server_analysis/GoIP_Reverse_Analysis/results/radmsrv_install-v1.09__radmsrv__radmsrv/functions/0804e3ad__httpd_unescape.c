/* FUNCTION _httpd_unescape @ 0804e3ad */

char * _httpd_unescape(char *str)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: char * q@[???] */
  pcVar4 = str;
  pcVar5 = str;
  if (str == (char *)0x0) {
    str = _httpd_unescape::blank;
  }
  else {
    while (cVar2 = *pcVar4, cVar2 != '\0') {
      if (cVar2 == '%') {
        pcVar3 = pcVar4 + 1;
        cVar2 = *pcVar3;
        if (cVar2 != '\0') {
          pcVar3 = pcVar4 + 2;
          cVar1 = _httpd_from_hex(cVar2);
          *pcVar5 = cVar1 * '\x10';
          cVar2 = *pcVar3;
          if (cVar2 != '\0') {
            pcVar3 = pcVar4 + 3;
            cVar2 = _httpd_from_hex(cVar2);
            *pcVar5 = cVar2 + cVar1 * '\x10';
          }
        }
        pcVar4 = pcVar3;
        pcVar5 = pcVar5 + 1;
      }
      else {
        pcVar4 = pcVar4 + 1;
        if (cVar2 == '+') {
          *pcVar5 = ' ';
        }
        else {
          *pcVar5 = cVar2;
        }
        pcVar5 = pcVar5 + 1;
      }
    }
    *pcVar5 = '\0';
  }
  return str;
}



