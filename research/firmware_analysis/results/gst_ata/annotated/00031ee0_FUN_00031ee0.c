/* 00031ee0 FUN_00031ee0 */

undefined4 FUN_00031ee0(char *param_1,undefined1 *param_2,undefined1 *param_3)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  sVar3 = strlen(param_1);
  iVar5 = 0;
  *param_2 = 0;
  iVar4 = 0;
  *param_3 = 0;
  iVar6 = 0;
  while( true ) {
    if ((int)sVar3 <= iVar6) {
      return 0;
    }
    pcVar1 = param_1 + iVar6;
    if (*pcVar1 == ',') {
      iVar6 = iVar6 + 1;
    }
    cVar2 = param_1[iVar6];
    if (*pcVar1 == ',') {
      iVar5 = iVar5 + 1;
      iVar4 = 0;
    }
    if (cVar2 == ')') break;
    if ((int)sVar3 < iVar6) {
      return 0;
    }
    if (iVar5 == 0) {
      param_2[iVar4] = cVar2;
    }
    else {
      param_3[iVar4] = cVar2;
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 1;
  }
  return 0;
}


