/* 00011200 get_smsc_by_line_and_udh */

void get_smsc_by_line_and_udh(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    get_smsc_by_line();
    return;
  }
  if (param_3 != -1) {
    for (iVar1 = *(int *)(param_1 + 0xfd4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return;
      }
    }
  }
  iVar1 = get_idle_smsc(*(undefined4 *)(param_1 + 0xfd0),0);
  if (iVar1 == 0) {
    get_list_smsc(*(undefined4 *)(param_1 + 0xfd0));
    return;
  }
  return;
}


