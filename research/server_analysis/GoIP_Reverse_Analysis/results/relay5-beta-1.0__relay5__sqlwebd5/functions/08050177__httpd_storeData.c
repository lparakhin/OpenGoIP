/* FUNCTION _httpd_storeData @ 08050177 */

void _httpd_storeData(httpd *server,char *query)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *str;
  char var [50];
  
                    /* Unresolved local var: char * cp@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * cp2@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * val@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * tmpVal@[DW_OP_reg0(EAX)] */
  if (query != (char *)0x0) {
    pcVar2 = var;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2 = pcVar2 + 4;
    }
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    str = (char *)0x0;
    cVar1 = *query;
    pcVar2 = var;
    while (cVar1 != '\0') {
      if (*query == '=') {
        str = query + 1;
        *pcVar2 = '\0';
      }
      else if (*query == '&') {
        *query = '\0';
        pcVar2 = _httpd_unescape(str);
        httpdAddVariable(server,var,pcVar2);
        str = (char *)0x0;
        pcVar2 = var;
      }
      else if (str == (char *)0x0) {
        cVar1 = *query;
        *pcVar2 = cVar1;
        if (cVar1 == '.') {
          builtin_strncpy(pcVar2,"_dot_",6);
          pcVar2 = pcVar2 + 5;
        }
        else {
          pcVar2 = pcVar2 + 1;
        }
      }
      query = query + 1;
      cVar1 = *query;
    }
    *query = '\0';
    pcVar2 = _httpd_unescape(str);
    httpdAddVariable(server,var,pcVar2);
  }
  return;
}



