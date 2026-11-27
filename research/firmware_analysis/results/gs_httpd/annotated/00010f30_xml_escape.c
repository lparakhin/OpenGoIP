/* 00010f30 xml_escape */

char * xml_escape(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  cVar4 = *param_2;
  pcVar1 = DAT_00011018;
  pcVar2 = DAT_00011018;
  if (cVar4 != '\0' && param_3 != 0) {
    do {
      if (cVar4 == '<') {
        pcVar2 = pcVar1 + 1;
        *pcVar1 = '&';
        cVar4 = 'l';
LAB_00010fd0:
        pcVar3 = pcVar2 + 1;
        *pcVar2 = cVar4;
        cVar4 = 't';
LAB_00010fd8:
        *pcVar3 = cVar4;
        pcVar2 = pcVar3 + 2;
        pcVar3[1] = ';';
      }
      else {
        if (cVar4 == '>') {
          *pcVar1 = '&';
          pcVar3 = pcVar1 + 2;
          pcVar1[1] = 'g';
          cVar4 = 't';
          goto LAB_00010fd8;
        }
        if (cVar4 == '&') {
          *pcVar1 = '&';
          pcVar1[1] = 'a';
          pcVar3 = pcVar1 + 3;
          pcVar1[2] = 'm';
          cVar4 = 'p';
          goto LAB_00010fd8;
        }
        if (cVar4 == '\"') {
          *pcVar1 = '&';
          pcVar1[1] = 'q';
          pcVar2 = pcVar1 + 3;
          pcVar1[2] = 'u';
          cVar4 = 'o';
          goto LAB_00010fd0;
        }
        pcVar2 = pcVar1 + 1;
        *pcVar1 = cVar4;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      cVar4 = *param_2;
      pcVar1 = pcVar2;
    } while (param_3 != 0 && cVar4 != '\0');
  }
  *pcVar2 = '\0';
  return DAT_00011018;
}


