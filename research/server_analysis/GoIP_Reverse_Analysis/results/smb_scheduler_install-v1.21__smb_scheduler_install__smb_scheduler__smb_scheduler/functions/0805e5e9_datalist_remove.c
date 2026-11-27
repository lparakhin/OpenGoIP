/* FUNCTION datalist_remove @ 0805e5e9 */

undefined4 datalist_remove(int param_1,int param_2)

{
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) {
    local_8 = *(int *)(param_1 + 0xc);
    if (local_8 == 0) {
      local_14 = 0xffffffff;
    }
    else {
      local_c = *(int *)(local_8 + 8);
      if (param_2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(local_c + 8);
        *(int *)(param_1 + 0xc) = local_c;
        free_datalist_iterator(param_1,local_8);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        local_14 = 0;
      }
      else {
        for (local_10 = 1; local_10 < *(int *)(param_1 + 4); local_10 = local_10 + 1) {
          if (local_10 == param_2) {
            *(undefined4 *)(local_8 + 8) = *(undefined4 *)(local_c + 8);
            if (*(int *)(param_1 + 0x10) == local_c) {
              *(int *)(param_1 + 0x10) = local_8;
            }
            free_datalist_iterator(param_1,local_c);
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            return 0;
          }
          local_8 = local_c;
          local_c = *(int *)(local_c + 8);
        }
        local_14 = 0xffffffff;
      }
    }
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}



