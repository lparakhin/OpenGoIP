/* FUNCTION datalist_remove @ 08055beb */

undefined4 datalist_remove(int param_1,int param_2)

{
  undefined4 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) {
    local_10 = *(int *)(param_1 + 0xc);
    if (local_10 == 0) {
      local_18 = 0xffffffff;
    }
    else {
      local_c = *(int *)(local_10 + 8);
      if (param_2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(local_c + 8);
        *(int *)(param_1 + 0xc) = local_c;
        free_datalist_iterator(param_1,local_10);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        local_18 = 0;
      }
      else {
        for (local_8 = 1; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
          if (local_8 == param_2) {
            *(undefined4 *)(local_10 + 8) = *(undefined4 *)(local_c + 8);
            if (*(int *)(param_1 + 0x10) == local_c) {
              *(int *)(param_1 + 0x10) = local_10;
            }
            free_datalist_iterator(param_1,local_c);
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            return 0;
          }
          local_10 = local_c;
          local_c = *(int *)(local_c + 8);
        }
        local_18 = 0xffffffff;
      }
    }
  }
  else {
    local_18 = 0xffffffff;
  }
  return local_18;
}



