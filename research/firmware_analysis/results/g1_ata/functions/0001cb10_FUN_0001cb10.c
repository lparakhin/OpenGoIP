/* 0001cb10 FUN_0001cb10 */

int FUN_0001cb10(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  
  if (*param_3 != '\0') {
    param_2 = param_3;
  }
  pcVar1 = (char *)strlen(param_2);
  pcVar2 = pcVar1;
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      return -1;
    }
    if ((int)pcVar1 < 1) break;
    pcVar2 = strchr(param_2,0x7c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    if (*param_2 == '\0') {
      return -1;
    }
    sVar3 = strlen(param_2);
    pcVar1 = pcVar1 + -sVar3;
    iVar4 = FUN_0001ca0c(param_1,param_2);
    param_2 = pcVar2 + 1;
    if (iVar4 != -1 && iVar4 + 1 < 0 == SCARRY4(iVar4,1)) {
      return iVar4;
    }
  }
  return -1;
}


