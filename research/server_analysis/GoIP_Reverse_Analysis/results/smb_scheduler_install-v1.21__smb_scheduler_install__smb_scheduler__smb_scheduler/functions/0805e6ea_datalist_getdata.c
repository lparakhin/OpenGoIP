/* FUNCTION datalist_getdata @ 0805e6ea */

undefined4 datalist_getdata(int param_1,int param_2,undefined4 *param_3)

{
  int local_c;
  int local_8;
  
  if (((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) &&
     (local_8 = *(int *)(param_1 + 0xc), local_8 != 0)) {
    for (local_c = 0; local_c < *(int *)(param_1 + 4); local_c = local_c + 1) {
      if (local_c == param_2) {
        *param_3 = *(undefined4 *)(local_8 + 4);
        return 0;
      }
      local_8 = *(int *)(local_8 + 8);
    }
  }
  return 0xffffffff;
}



