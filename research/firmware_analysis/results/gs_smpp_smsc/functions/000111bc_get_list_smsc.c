/* 000111bc get_list_smsc */

int get_list_smsc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = DAT_000111fc;
  if (param_1 == 0) {
    return 0;
  }
  do {
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0xc) < iVar2)) {
      iVar1 = param_1;
      iVar2 = *(int *)(param_1 + 0xc);
    }
    param_1 = *(int *)(param_1 + 0x28);
  } while (param_1 != 0);
  return iVar1;
}


