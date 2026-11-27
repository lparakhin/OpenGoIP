/* FUNCTION _httpd_storeData @ 0804e718 */

void _httpd_storeData(httpd *server,char *query)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_42 [50];
  
                    /* Unresolved local var: char * cp@[???]
                       Unresolved local var: char * cp2@[???]
                       Unresolved local var: char[50] var@[???]
                       Unresolved local var: char * val@[???]
                       Unresolved local var: char * tmpVal@[???] */
  if (query != (char *)0x0) {
    pcVar2 = local_42;
    pcVar4 = pcVar2;
    for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    pcVar4 = (char *)0x0;
    while( true ) {
      cVar1 = *query;
      if (cVar1 == '\0') break;
      if (cVar1 == '=') {
        pcVar4 = query + 1;
        *pcVar2 = '\0';
        query = pcVar4;
      }
      else if (cVar1 == '&') {
        *query = '\0';
        pcVar2 = _httpd_unescape(pcVar4);
        pcVar4 = (char *)0x0;
        httpdAddVariable(server,local_42,pcVar2);
        pcVar2 = local_42;
LAB_0804e793:
        query = query + 1;
      }
      else if (pcVar4 == (char *)0x0) {
        *pcVar2 = cVar1;
        if (cVar1 == '.') {
          strcpy(pcVar2,"_dot_");
          pcVar2 = pcVar2 + 5;
          goto LAB_0804e793;
        }
        pcVar2 = pcVar2 + 1;
        query = query + 1;
      }
      else {
        query = query + 1;
      }
    }
    *query = '\0';
    pcVar2 = _httpd_unescape(pcVar4);
    httpdAddVariable(server,local_42,pcVar2);
  }
  return;
}



