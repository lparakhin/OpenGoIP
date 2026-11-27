/* 000119fc load_digit2 */

int load_digit2(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0x1e;
  iVar3 = 0;
  do {
    iVar1 = get_file(*(undefined1 *)(param_1 + iVar3));
    iVar4 = iVar4 + -1;
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar1 = load_file2(iVar1,param_2 + iVar2,param_3);
    iVar2 = iVar2 + iVar1;
  } while (0 < iVar4);
  return iVar2;
}


