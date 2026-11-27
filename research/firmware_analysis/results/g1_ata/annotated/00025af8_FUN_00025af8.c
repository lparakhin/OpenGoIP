/* 00025af8 FUN_00025af8 */

undefined4 FUN_00025af8(char *param_1,undefined1 *param_2,undefined1 *param_3)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  sVar3 = strlen(param_1);
  iVar4 = 0;
  *param_2 = 0;
  iVar5 = 0;
  iVar6 = 0;
  *param_3 = 0;
  if (0 < (int)sVar3) {
    do {
      pcVar1 = param_1 + iVar5;
      if (*pcVar1 == ',') {
        iVar5 = iVar5 + 1;
      }
      cVar2 = param_1[iVar5];
      if (*pcVar1 == ',') {
        iVar4 = 0;
        iVar6 = iVar6 + 1;
      }
      if (cVar2 == ')') {
        return 0;
      }
      if ((int)sVar3 < iVar5) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      if (iVar6 == 0) {
        param_2[iVar4] = cVar2;
      }
      else {
        param_3[iVar4] = cVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar5 < (int)sVar3);
  }
  return 0;
}


