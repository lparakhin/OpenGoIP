/* FUNCTION _httpd_sanitiseUrl @ 08050c26 */

void _httpd_sanitiseUrl(char *url)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
                    /* Unresolved local var: char * from@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * to@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * last@[DW_OP_reg3(EBX)] */
  cVar1 = *url;
  pcVar2 = url;
  pcVar3 = url;
  while (cVar1 != '\0') {
    if ((*pcVar3 != '/') || (pcVar3[1] != '/')) {
      *pcVar2 = *pcVar3;
      pcVar2 = pcVar2 + 1;
    }
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  *pcVar2 = '\0';
  cVar1 = *url;
  pcVar2 = url;
  pcVar3 = url;
  while (cVar1 != '\0') {
    if (((*pcVar3 == '/') && (pcVar3[1] == '.')) && (pcVar3[2] == '/')) {
      pcVar3 = pcVar3 + 2;
    }
    else {
      *pcVar2 = *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    }
    cVar1 = *pcVar3;
  }
  *pcVar2 = '\0';
  cVar1 = *url;
  pcVar2 = url;
  pcVar3 = url;
  do {
    if (cVar1 == '\0') {
      *pcVar2 = '\0';
      return;
    }
    pcVar4 = pcVar3;
    if (*url == '/') {
      if (((url[1] != '.') || (url[2] != '.')) || (url[3] != '/')) {
        if (*url == '/') {
          pcVar4 = pcVar2;
        }
        goto LAB_08050cad;
      }
      url = url + 3;
    }
    else {
LAB_08050cad:
      *pcVar2 = *url;
      pcVar3 = pcVar2 + 1;
      url = url + 1;
    }
    cVar1 = *url;
    pcVar2 = pcVar3;
    pcVar3 = pcVar4;
  } while( true );
}



