/* FUNCTION datalist_remove_data @ 0805e4da */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xc);
  if (local_8 == 0) {
    local_10 = 0xffffffff;
  }
  else if (*(int *)(local_8 + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_8 + 8);
    if (*(int *)(param_1 + 0x10) == local_8) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    free_datalist_iterator(param_1,local_8);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    local_10 = 0;
  }
  else {
    for (; *(int *)(local_8 + 8) != 0; local_8 = *(int *)(local_8 + 8)) {
      if (*(int *)(*(int *)(local_8 + 8) + 4) == param_2) {
        iVar1 = *(int *)(local_8 + 8);
        *(undefined4 *)(local_8 + 8) = *(undefined4 *)(iVar1 + 8);
        if (*(int *)(param_1 + 0x10) == iVar1) {
          *(int *)(param_1 + 0x10) = local_8;
        }
        free_datalist_iterator(param_1,iVar1);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        return 0;
      }
    }
    local_10 = 0xffffffff;
  }
  return local_10;
}



