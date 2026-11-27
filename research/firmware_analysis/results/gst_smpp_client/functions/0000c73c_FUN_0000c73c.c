/* 0000c73c FUN_0000c73c */

void FUN_0000c73c(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = param_1;
  while( true ) {
    cVar1 = *pcVar3;
    if ((cVar1 == '\0') || (cVar1 == ',')) break;
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (cVar1 == ',') {
      *param_2 = param_1 + iVar2 + 1;
    }
    else {
      *param_2 = pcVar3;
    }
    return;
  }
  return;
}


