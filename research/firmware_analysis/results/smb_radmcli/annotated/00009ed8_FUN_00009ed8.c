/* 00009ed8 FUN_00009ed8 */

char * FUN_00009ed8(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  
  cVar4 = *param_1;
  pcVar3 = DAT_00009fc0;
  while (cVar4 != '\0') {
    if ((cVar4 == '$') && (param_1[1] == '{')) {
      pcVar5 = param_1 + 2;
      cVar4 = *pcVar5;
      pcVar2 = pcVar3;
      pcVar1 = pcVar3;
      if (cVar4 != '\0' && cVar4 != '}') {
        do {
          pcVar1 = pcVar2 + 1;
          *pcVar2 = cVar4;
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
          pcVar2 = pcVar1;
        } while (cVar4 != '\0' && cVar4 != '}');
      }
      cVar4 = *pcVar5;
      *pcVar1 = '\0';
      if (cVar4 == '}') {
        pcVar5 = pcVar5 + 1;
      }
      fprintf((FILE *)*DAT_00009fc4,DAT_00009fc8 /* "getsyscfg: %s\n" */,pcVar3);
      pcVar2 = (char *)FUN_00010838(pcVar3);
      if (pcVar2 != (char *)0x0) {
        cVar4 = *pcVar2;
        while (cVar4 != '\0') {
          *pcVar3 = cVar4;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar2;
        }
      }
    }
    else {
      pcVar5 = param_1 + 1;
      *pcVar3 = *param_1;
      pcVar3 = pcVar3 + 1;
    }
    param_1 = pcVar5;
    cVar4 = *pcVar5;
  }
  *pcVar3 = '\0';
  fprintf((FILE *)*DAT_00009fc4,DAT_00009fcc /* "build id=%s\n" */,DAT_00009fc0);
  return DAT_00009fc0;
}


