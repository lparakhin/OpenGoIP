/* 0000dbec FUN_0000dbec */

int FUN_0000dbec(char *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if ((param_3 & 0xff) != 0) {
    do {
      pcVar1 = strchr(param_1,0x2c);
      iVar3 = iVar3 + 1;
      if (pcVar1 == (char *)0x0) {
        pcVar1 = (char *)FUN_0001cd8c(param_1);
        pcVar1 = strdup(pcVar1);
        *(char **)(param_2 + iVar4 * 4) = pcVar1;
        return iVar3;
      }
      *pcVar1 = '\0';
      pcVar2 = (char *)FUN_0001cd8c(param_1);
      pcVar2 = strdup(pcVar2);
      *(char **)(param_2 + iVar4 * 4) = pcVar2;
      iVar4 = iVar4 + 1;
      param_1 = pcVar1 + 1;
    } while (iVar4 < (int)(param_3 & 0xff));
  }
  return iVar3;
}


