/* 0000b1b0 FUN_0000b1b0 */

int FUN_0000b1b0(int param_1,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = strlen(param_4);
  iVar3 = sVar1 - 3;
  do {
    if (param_1 == 0) {
      return 0;
    }
    sVar1 = strlen((char *)(param_1 + 0xa4));
    if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(param_1 + 0xd00) == param_3)) {
      iVar4 = sVar1 - 3;
      iVar2 = iVar4;
      if (0 < iVar4) {
        iVar2 = iVar3;
      }
      if ((0 < iVar2) &&
         (iVar2 = strcmp((char *)(param_1 + sVar1 + 0xa1),param_4 + iVar3), iVar2 == 0)) {
        return param_1;
      }
      iVar2 = iVar3;
      if (0 < iVar3) {
        iVar2 = iVar4;
      }
      if (iVar2 < 1) {
        return param_1;
      }
    }
    param_1 = *(int *)(param_1 + 0xd08);
  } while( true );
}


