/* FUNCTION machine_release @ 0805fb77 */

void machine_release(int param_1,int param_2)

{
  int iVar1;
  int local_10;
  
  if (0 < param_2) {
    for (local_10 = datalist_first(*(undefined4 *)(param_1 + 8)); local_10 != 0;
        local_10 = datalist_next(local_10)) {
      iVar1 = datalist_itdata(local_10);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) == param_2)) {
        cli_expiry(iVar1);
      }
    }
    for (local_10 = datalist_first(*(undefined4 *)(param_1 + 4)); local_10 != 0;
        local_10 = datalist_next(local_10)) {
      iVar1 = datalist_itdata(local_10);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) == param_2)) {
        cli_expiry(iVar1);
      }
    }
  }
  return;
}



