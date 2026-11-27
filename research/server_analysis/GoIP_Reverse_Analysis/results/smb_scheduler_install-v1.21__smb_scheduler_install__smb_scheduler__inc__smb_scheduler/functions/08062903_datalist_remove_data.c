/* FUNCTION datalist_remove_data @ 08062903 */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_c;
  
  local_c = *(int *)(param_1 + 0xc);
  if (local_c == 0) {
    local_18 = 0xffffffff;
  }
  else if (*(int *)(local_c + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_c + 8);
    if (*(int *)(param_1 + 0x10) == local_c) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    free_datalist_iterator(param_1,local_c);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    local_18 = 0;
  }
  else {
    for (; *(int *)(local_c + 8) != 0; local_c = *(int *)(local_c + 8)) {
      if (*(int *)(*(int *)(local_c + 8) + 4) == param_2) {
        iVar1 = *(int *)(local_c + 8);
        *(undefined4 *)(local_c + 8) = *(undefined4 *)(iVar1 + 8);
        if (*(int *)(param_1 + 0x10) == iVar1) {
          *(int *)(param_1 + 0x10) = local_c;
        }
        free_datalist_iterator(param_1,iVar1);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        return 0;
      }
    }
    local_18 = 0xffffffff;
  }
  return local_18;
}



