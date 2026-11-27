/* 0000a5e4 FUN_0000a5e4 */

void FUN_0000a5e4(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    return;
  }
  while ((iVar2 = FUN_0001f184(iVar1), iVar2 == 0 || (*(int *)(iVar2 + 4) != param_2))) {
    iVar1 = FUN_0001f17c(iVar1);
    if (iVar1 == 0) {
      return;
    }
  }
  pcVar3 = *(char **)(iVar2 + 0x2c);
  if (pcVar3 == (char *)0x0) {
    cVar4 = true;
  }
  else {
    iVar1 = strcmp(pcVar3,param_3);
    cVar4 = iVar1 == 0;
    free(pcVar3);
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar3 = strdup(param_3);
    *(char **)(iVar2 + 0x2c) = pcVar3;
  }
  pcVar3 = *(char **)(iVar2 + 0x30);
  if (pcVar3 == (char *)0x0) {
    cVar4 = cVar4 + '\x01';
  }
  else {
    iVar1 = strcmp(pcVar3,param_4);
    if (iVar1 == 0) {
      cVar4 = cVar4 + '\x01';
    }
    free(pcVar3);
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    pcVar3 = strdup(param_4);
    *(char **)(iVar2 + 0x30) = pcVar3;
  }
  if (cVar4 != '\0') {
    FUN_0001bb94(param_1,param_2,1);
    return;
  }
  return;
}


