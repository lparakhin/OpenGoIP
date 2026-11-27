/* FUNCTION datalist_getdata @ 08055d02 */

undefined4 datalist_getdata(int param_1,int param_2,undefined4 *param_3)

{
  int local_c;
  int local_8;
  
  if (((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) &&
     (local_c = *(int *)(param_1 + 0xc), local_c != 0)) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
      if (local_8 == param_2) {
        *param_3 = *(undefined4 *)(local_c + 4);
        return 0;
      }
      local_c = *(int *)(local_c + 8);
    }
  }
  return 0xffffffff;
}



