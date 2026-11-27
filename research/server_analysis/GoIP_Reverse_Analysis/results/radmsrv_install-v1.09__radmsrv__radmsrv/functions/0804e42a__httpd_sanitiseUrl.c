/* FUNCTION _httpd_sanitiseUrl @ 0804e42a */

void _httpd_sanitiseUrl(char *url)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = url;
                    /* Unresolved local var: char * from@[???]
                       Unresolved local var: char * to@[???]
                       Unresolved local var: char * last@[???] */
  for (pcVar3 = url; cVar1 = *pcVar3, cVar1 != '\0'; pcVar3 = pcVar3 + 1) {
    if ((cVar1 != '/') || (pcVar3[1] != '/')) {
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    }
  }
  *pcVar2 = '\0';
  pcVar2 = url;
  pcVar3 = url;
  while (cVar1 = *pcVar2, cVar1 != '\0') {
    if (((cVar1 != '/') || (pcVar2[1] != '.')) || (pcVar4 = pcVar2 + 2, pcVar2[2] != '/')) {
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar2 + 1;
    }
    pcVar2 = pcVar4;
  }
  *pcVar3 = '\0';
  pcVar2 = url;
  pcVar3 = url;
  do {
    cVar1 = *url;
    if (cVar1 == '\0') {
      *pcVar2 = '\0';
      return;
    }
    pcVar4 = pcVar3;
    if (cVar1 == '/') {
      if (((url[1] != '.') || (url[2] != '.')) || (url[3] != '/')) {
        pcVar4 = pcVar2;
        goto LAB_0804e4a7;
      }
      url = url + 3;
    }
    else {
LAB_0804e4a7:
      *pcVar2 = cVar1;
      url = url + 1;
      pcVar3 = pcVar2 + 1;
    }
    pcVar2 = pcVar3;
    pcVar3 = pcVar4;
  } while( true );
}



