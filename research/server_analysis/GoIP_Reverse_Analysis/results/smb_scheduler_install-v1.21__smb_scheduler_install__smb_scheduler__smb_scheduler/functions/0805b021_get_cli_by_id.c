/* FUNCTION get_cli_by_id @ 0805b021 */

int get_cli_by_id(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_2 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x20);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 0x1c) == param_3) break;
    local_10 = datalist_next(local_10);
  }
  return iVar1;
}



