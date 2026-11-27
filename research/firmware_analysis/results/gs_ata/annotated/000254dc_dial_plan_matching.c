/* 000254dc dial_plan_matching */

int dial_plan_matching(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  sVar1 = strlen(param_3);
  if (sVar1 == 0) {
    param_3 = param_2;
  }
  pcVar2 = (char *)strlen(param_3);
  pcVar3 = pcVar2;
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if ((int)pcVar2 < 1) break;
    pcVar3 = strchr(param_3,0x7c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    sVar1 = strlen(param_3);
    pcVar2 = pcVar2 + -sVar1;
    if (sVar1 == 0) {
      return -1;
    }
    iVar4 = FUN_000253d8(param_1,param_3);
    param_3 = pcVar3 + 1;
    if (iVar4 != -1 && iVar4 + 1 < 0 == SCARRY4(iVar4,1)) {
      return iVar4;
    }
  }
  return -1;
}


