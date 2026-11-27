/* 00015d5c FUN_00015d5c */

int FUN_00015d5c(char *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != param_3))) {
    iVar3 = iVar3 + 1;
    cVar1 = param_1[iVar3];
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = iVar3;
    if (param_1[iVar3] == param_3) {
      iVar2 = iVar3 + 1;
    }
    *param_2 = param_1 + iVar2;
  }
  return iVar3;
}


