/* 0000a8b8 FUN_0000a8b8 */

int FUN_0000a8b8(int param_1,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = strlen(param_4);
  iVar4 = sVar1 - 3;
  if (param_1 != 0) {
    do {
      sVar1 = strlen((char *)(param_1 + 0xa4));
      iVar3 = sVar1 - 3;
      if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(param_1 + 0xd00) == param_3)) {
        iVar2 = iVar3;
        if (0 < iVar3) {
          iVar2 = iVar4;
        }
        if ((0 < iVar2) &&
           (iVar2 = strcmp((char *)(param_1 + iVar3 + 0xa4),param_4 + iVar4), iVar2 == 0)) {
          return param_1;
        }
        iVar2 = iVar4;
        if (0 < iVar4) {
          iVar2 = iVar3;
        }
        if (iVar2 < 1) {
          return param_1;
        }
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


