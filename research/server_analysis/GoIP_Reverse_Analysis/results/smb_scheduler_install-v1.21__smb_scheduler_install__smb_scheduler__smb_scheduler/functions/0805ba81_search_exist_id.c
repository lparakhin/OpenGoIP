/* FUNCTION search_exist_id @ 0805ba81 */

int search_exist_id(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(param_1);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_c = datalist_next(local_c);
  }
  return iVar1;
}



