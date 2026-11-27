/* FUNCTION _httpd_unescape @ 080500a9 */

/* WARNING: Unknown calling convention */

char * _httpd_unescape(char *str)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
                    /* Unresolved local var: char * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * q@[DW_OP_reg6(ESI)] */
  pcVar3 = _httpd_unescape::blank;
  if (str != (char *)0x0) {
    cVar1 = *str;
    pcVar3 = str;
    pcVar5 = str;
    while (cVar1 != '\0') {
      if (*pcVar3 == '%') {
        pcVar4 = pcVar3 + 1;
        if (*pcVar4 != '\0') {
          cVar1 = *pcVar4;
          pcVar4 = pcVar3 + 2;
          cVar1 = _httpd_from_hex(cVar1);
          *pcVar5 = cVar1 * '\x10';
          if (*pcVar4 != '\0') {
            cVar2 = *pcVar4;
            pcVar4 = pcVar3 + 3;
            cVar2 = _httpd_from_hex(cVar2);
            *pcVar5 = cVar2 + cVar1 * '\x10';
          }
        }
      }
      else if (*pcVar3 == '+') {
        *pcVar5 = ' ';
        pcVar4 = pcVar3 + 1;
      }
      else {
        pcVar4 = pcVar3 + 1;
        *pcVar5 = *pcVar3;
      }
      pcVar5 = pcVar5 + 1;
      pcVar3 = pcVar4;
      cVar1 = *pcVar4;
    }
    *pcVar5 = '\0';
    pcVar3 = str;
  }
  return pcVar3;
}



