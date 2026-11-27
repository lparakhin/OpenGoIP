/* 0000b788 FUN_0000b788 */

int FUN_0000b788(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_0000b530(*(undefined1 *)(param_1 + iVar2));
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) {
      return iVar3;
    }
    iVar1 = FUN_0000b61c(iVar1,param_2 + iVar3,param_3);
    iVar3 = iVar3 + iVar1;
  } while (iVar2 != 0x1e);
  return iVar3;
}


